import random
import sys

filename = sys.argv[1]
size = 512

with open(filename, "rb") as f:
    f.seek(0, 2)
    file_size = f.tell()

    if file_size < size:
        raise ValueError("File is smaller than 512 bytes")

    offset = random.randint(0, file_size - size)
    f.seek(offset)
    data = f.read(size)


def escape_c_string(data):
    return (
        data.decode("ascii", errors="backslashreplace")
        .replace("\\", "\\\\")
        .replace('"', '\\"')
        .replace("\r", "\\r")
        .replace("\n", "\\n")
        .replace("\t", "\\t")
    )


print(f"// Random offset: {offset}")
print(f"// Extracted bytes: {len(data)}")

# 1. Null-terminated C string
print("\n// String representation")
print("const char *input =")

for line in data.splitlines(keepends=True):
    print(f'    "{escape_c_string(line)}"')

print("    ;")

# 2. Raw character array (no implicit null terminator)
print("\n// Raw byte array (UART-like input)")
print("const char input_buffer[] = {")

for i in range(0, len(data), 12):
    chunk = data[i:i + 12]
    values = ", ".join(f"0x{byte:02X}" for byte in chunk)
    print(f"    {values},")

print("};")
print(f"const size_t input_buffer_length = sizeof(input_buffer);")
