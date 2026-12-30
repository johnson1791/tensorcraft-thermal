"""Write a synthetic 640 x 512 PGM without a camera or dependencies."""
from pathlib import Path

width, height = 640, 512
gray = bytearray()
for y in range(height):
    for x in range(width):
        sample = 15000 if 240 <= x < 400 and 192 <= y < 320 else 2048 + 8 * x
        gray.append(sample >> 6)

with Path("preview.pgm").open("xb") as out:
    out.write(f"P5\n{width} {height}\n255\n".encode("ascii"))
    out.write(gray)
print("Created preview.pgm")
