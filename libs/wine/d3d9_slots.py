"""Generate correctly typed stubs and vtables from the MinGW D3D9 declarations."""

import re
import sys
from contextlib import redirect_stdout
from pathlib import Path


def generate(sdk, implementation):
    """Keep unsupported slots callable using their Windows return and argument types."""
    prefixes = "factory|device|texture_surface|texture|backbuffer"
    implemented = set(re.findall(rf"\b({prefixes})_(\w+)\s*\(", implementation))
    implemented.update(re.findall(rf"DEFINE_METHOD\(\s*({prefixes})\s*,\s*(\w+)", implementation))
    for interface, prefix in (
        ("IDirect3D9", "factory"),
        ("IDirect3DDevice9", "device"),
        ("IDirect3DTexture9", "texture"),
        ("IDirect3DSurface9", "backbuffer"),
        ("IDirect3DSurface9", "texture_surface"),
    ):
        declaration = re.search(rf"DECLARE_INTERFACE(?:_IID)?_\(\s*{interface}\b.*?\{{(.*?)\}};", sdk, re.S)
        if not declaration:
            raise ValueError(f"missing {interface} declaration")
        slots = []
        for method in re.finditer(r"STDMETHOD(_?)\((.*?)\)\((.*?)\)\s*PURE", declaration[1], re.S):
            typed, name, arguments = method.groups()
            result, name = [field.strip() for field in name.split(",", 1)] if typed else ("HRESULT", name)
            arguments = " ".join(arguments.split()).removeprefix("THIS").removeprefix("_").strip()
            function = f"{prefix}_{name}"
            slots.append(f"    .{name} = {function},")
            if (prefix, name) in implemented:
                continue
            print(f"/** Reports that {interface}::{name} is outside the implemented subset. */")
            signature = f"{interface}* self" + (f", {arguments}" if arguments else "")
            body = "return E_NOTIMPL;" if result == "HRESULT" else "return 0;" if result != "void" else ""
            print(f"static {result} WINAPI {function}({signature}) {{ {body} }}")
        print(f"static {interface}Vtbl {prefix}_vtable = {{")
        print("\n".join(slots))
        print("};")


if __name__ == "__main__":
    with Path(sys.argv[3]).open("w", encoding="utf-8") as output, redirect_stdout(output):
        generate(Path(sys.argv[1]).read_text(encoding="utf-8"), Path(sys.argv[2]).read_text(encoding="utf-8"))
