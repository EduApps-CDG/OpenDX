#!/usr/bin/env python3
"""Compile the shared raster kernel as native RDNA2 and Turing machine code."""
import argparse
from pathlib import Path
import struct
import subprocess
import tempfile


def sections(path):
    """Read sections of the little-endian ELF64 file emitted by the GPU compiler."""
    data = path.read_bytes()
    if data[:6] != b"\x7fELF\2\1":
        raise ValueError(f"{path}: expected little-endian ELF64")
    base, = struct.unpack_from("<Q", data, 40)
    stride, count, strings = struct.unpack_from("<HHH", data, 58)
    headers = [struct.unpack_from("<IIQQQQIIQQ", data, base + i * stride)
               for i in range(count)]
    strings_offset, strings_size = headers[strings][4:6]
    names = data[strings_offset:strings_offset + strings_size]
    return {names[h[0]:names.index(0, h[0])].decode(): data[h[4]:h[4] + h[5]]
            for h in headers if h[1] != 8}


def emit(path, code, metadata):
    """Write a C++ header containing only the code and declared dispatch parameters."""
    lines = ["#pragma once", "", "#include <cstdint>", "",
             "// Generated from raster.c by generate.py.", "namespace d3d9_native {",
             "", *metadata, "", f"inline constexpr uint8_t {path.stem}[] = {{"]
    for offset in range(0, len(code), 16):
        lines.append("    " + ", ".join(f"0x{byte:02x}" for byte in code[offset:offset + 16]) + ",")
    path.write_text("\n".join([*lines, "};", "", "} // namespace d3d9_native", ""]))


def nvidia_metadata(info):
    """Decode ptxas attributes for a leaf kernel with exactly three 64-bit arguments."""
    offset = 0
    attributes = {}
    while offset < len(info):
        form, attribute, size = struct.unpack_from("<BBH", info, offset)
        offset += 4
        if form == 4:
            attributes[attribute] = info[offset:offset + size]
            offset += size
    return attributes


def main():
    """Validate both kernel ABIs before updating their checked-in headers."""
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--clang", default="clang-22")
    parser.add_argument("--ptxas", default="ptxas")
    args = parser.parse_args()
    source = Path(__file__).resolve().parent
    with tempfile.TemporaryDirectory() as temporary:
        folder = Path(temporary)
        amd, ptx, cuda = (folder / name for name in ("raster.o", "raster.ptx", "raster.cubin"))
        common = ["-O2", "-ffp-contract=off", "-ffreestanding", source / "raster.c"]
        subprocess.run([args.clang, "-target", "amdgcn-amd-amdhsa", "-mcpu=gfx10-3-generic",
                        "-mno-wavefrontsize64", "-nogpulib", "-c", *common, "-o", amd], check=True)
        subprocess.run([args.clang, "-x", "cuda", "--cuda-device-only", "--cuda-gpu-arch=sm_75",
                        "-Xclang", "-target-feature", "-Xclang", "+ptx63", "-nocudainc", "-nocudalib",
                        "-S", *common, "-o", ptx], check=True)
        subprocess.run([args.ptxas, "-v", "-arch=sm_75", ptx, "-o", cuda], check=True)
        amd_data, cuda_data = sections(amd), sections(cuda)
        descriptor = amd_data[".rodata"]
        group, private, arguments = struct.unpack_from("<III", descriptor)
        rsrc3, rsrc1, rsrc2 = struct.unpack_from("<III", descriptor, 44)
        props, = struct.unpack_from("<H", descriptor, 56)
        if (group, private, arguments, props) != (0, 0, 24, 0x409):
            raise ValueError("RDNA2 shader ABI changed or requires private/shared memory")
        # Raw PM4 sets six user SGPRs followed by only the X and Y workgroup IDs.
        if rsrc2 & 0x00ffffff != 0x98c or ".rela.text" in amd_data:
            raise ValueError("RDNA2 shader register ABI changed or requires relocation")
        amd_code = amd_data[".text"]
        cuda_code = cuda_data[".text.opendx_raster"]
        cuda_const = cuda_data[".nv.constant0.opendx_raster"]
        cuda_attrs = nvidia_metadata(cuda_data[".nv.info.opendx_raster"])
        _, argument_base, argument_size = struct.unpack("<IHH", cuda_attrs[0x0a])
        cuda_regs = 0
        if argument_size != 24 or argument_base + argument_size != len(cuda_const) or any(cuda_const):
            raise ValueError("Turing shader ABI changed or has nonzero static constants")
        section_names = set(cuda_data)
        if {name for name in section_names if name.startswith(".nv.constant")} != {
            ".nv.constant0.opendx_raster"
        }:
            raise ValueError("Turing shader has additional constant banks")
        # Read the compiler's global register/stack metadata before emitting any kernel.
        global_info = len(cuda_data[".nv.info"])
        for offset in range(0, global_info, 12):
            form, attribute, size, _, value = struct.unpack_from("<BBHII", cuda_data[".nv.info"], offset)
            if form != 4 or size != 8:
                raise ValueError("unsupported format in Turing kernel metadata")
            if attribute == 0x2f:
                cuda_regs = value
            elif value:
                raise ValueError("Turing shader unexpectedly uses local memory")
        if not 1 <= cuda_regs <= 255:
            raise ValueError("missing Turing register count")
        emit(source / "gfx103.hpp", amd_code, [
            f"inline constexpr uint32_t gfx103Rsrc1 = 0x{rsrc1:08x};",
            f"inline constexpr uint32_t gfx103Rsrc2 = 0x{rsrc2:08x};",
            f"inline constexpr uint32_t gfx103Rsrc3 = 0x{rsrc3:08x};",
        ])
        emit(source / "sm75.hpp", cuda_code, [
            f"inline constexpr unsigned sm75Registers = {cuda_regs};",
            f"inline constexpr unsigned sm75ArgumentOffset = {argument_base};",
            f"inline constexpr unsigned sm75ConstantSize = {len(cuda_const)};",
        ])


if __name__ == "__main__":
    main()
