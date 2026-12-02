#!/usr/bin/env python3
"""Decode the OpenDX RGBA PNG into a small, portable texture upload."""

import argparse
from pathlib import Path
import struct
import zlib

TILE_SIZE = 256


def paeth(left, above, diagonal):
    """Returns the Paeth filter's nearest neighboring byte."""
    prediction = left + above - diagonal
    left_error = abs(prediction - left)
    above_error = abs(prediction - above)
    diagonal_error = abs(prediction - diagonal)
    if left_error <= above_error and left_error <= diagonal_error:
        return left
    return above if above_error <= diagonal_error else diagonal


def decode_rgba(path):
    """Decodes the non-interlaced, 8-bit RGBA format used by the source logo."""
    data = path.read_bytes()
    if data[:8] != b"\x89PNG\r\n\x1a\n":
        raise ValueError("Expected a PNG signature")
    offset = 8
    width = height = 0
    compressed = bytearray()
    while offset < len(data):
        length = struct.unpack_from(">I", data, offset)[0]
        kind = data[offset + 4:offset + 8]
        end = offset + 8 + length
        chunk = data[offset + 8:end]
        if zlib.crc32(kind + chunk) != struct.unpack_from(">I", data, end)[0]:
            raise ValueError("Invalid PNG chunk CRC")
        offset = end + 4
        if kind == b"IHDR":
            width, height, depth, color, compression, filtering, interlace = struct.unpack(">IIBBBBB", chunk)
            if (depth, color, compression, filtering, interlace) != (8, 6, 0, 0, 0):
                raise ValueError("Expected non-interlaced 8-bit RGBA data")
        elif kind == b"IDAT":
            compressed.extend(chunk)
        elif kind == b"IEND":
            break

    if not width or not height or width % TILE_SIZE or height % TILE_SIZE:
        raise ValueError("Logo dimensions must be nonzero multiples of the texture tile size")
    stride = width * 4
    raw = zlib.decompress(compressed)
    if len(raw) != (stride + 1) * height:
        raise ValueError("Unexpected PNG scanline size")
    rows = []
    previous = bytearray(stride)
    for y in range(height):
        start = y * (stride + 1)
        method = raw[start]
        pixels = bytearray(raw[start + 1:start + stride + 1])
        if method > 4:
            raise ValueError("Unsupported PNG filter")
        if method:
            for index, value in enumerate(pixels):
                left = pixels[index - 4] if index >= 4 else 0
                above = previous[index]
                diagonal = previous[index - 4] if index >= 4 else 0
                if method == 1:
                    correction = left
                elif method == 2:
                    correction = above
                elif method == 3:
                    correction = (left + above) // 2
                else:
                    correction = paeth(left, above, diagonal)
                pixels[index] = (value + correction) & 255
        rows.append(pixels)
        previous = pixels
    return width, height, rows


def resample_logo(width, height, rows):
    """Averages source texels with alpha weighting before upload."""
    x_step, y_step = width // TILE_SIZE, height // TILE_SIZE
    area = x_step * y_step
    for y in range(0, height, y_step):
        for x in range(0, width, x_step):
            red = green = blue = alpha = 0
            for row in rows[y:y + y_step]:
                for index in range(x * 4, (x + x_step) * 4, 4):
                    r, g, b, a = row[index:index + 4]
                    red += r * a
                    green += g * a
                    blue += b * a
                    alpha += a
            if alpha:
                yield (round(alpha / area) << 24 | round(red / alpha) << 16 |
                       round(green / alpha) << 8 | round(blue / alpha))
            else:
                yield 0


def main():
    """Writes packed ARGB pixels used by both builds of the cube."""
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", type=Path)
    parser.add_argument("output", type=Path)
    options = parser.parse_args()
    pixels = list(resample_logo(*decode_rgba(options.source)))
    with options.output.open("w") as output:
        output.write("// Generated from the original OpenDX logo.\n#pragma once\n#include <cstdint>\n\n")
        output.write(f"namespace logoTexture {{\nconstexpr unsigned size = {TILE_SIZE};\n")
        output.write("constexpr std::uint32_t pixels[]{\n")
        for start in range(0, len(pixels), 8):
            output.write("    " + " ".join(f"0x{pixel:08x}u," for pixel in pixels[start:start + 8]) + "\n")
        output.write("};\n}\n")


if __name__ == "__main__":
    main()
