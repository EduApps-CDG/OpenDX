"""Generate Windows ABI stubs and vtables for the DXGI and D3D12 wrappers."""

import re
import sys
from pathlib import Path


INTERFACES = {
    "IDXGIFactory5": ("factory", "dxgi1_5.h"),
    "IDXGIAdapter1": ("adapter", "dxgi.h"),
    "IDXGISwapChain3": ("chain", "dxgi1_4.h"),
    "ID3D12Device": ("device", "d3d12.h"),
    "ID3D12CommandQueue": ("queue", "d3d12.h"),
    "ID3D12Fence": ("fence", "d3d12.h"),
    "ID3D12CommandAllocator": ("allocator", "d3d12.h"),
    "ID3D12DescriptorHeap": ("heap", "d3d12.h"),
    "ID3D12GraphicsCommandList": ("list", "d3d12.h"),
    "ID3D12Resource": ("resource", "d3d12.h"),
    "ID3D12PipelineState": ("pipeline", "d3d12.h"),
    "ID3D12RootSignature": ("root", "d3d12.h"),
}


def generate(sdk, implementation, output):
    """Preserve every published vtable slot including aggregate-return signatures."""
    explicit = set(re.findall(r"\b(?:HRESULT|ULONG|UINT|BOOL|void|UINT64|D3D12_\w+\s*\*)\s*WINAPI\s+(\w+)\(", implementation))
    explicit.update(
        f"{group}_{method}"
        for group, method in re.findall(r"DEFINE_(?:HRESULT|VOID|CREATE)\(\s*(\w+),\s*(\w+)", implementation)
    )
    for interface, (prefix, filename) in INTERFACES.items():
        header = (sdk / filename).read_text(encoding="utf-8")
        declaration = re.search(rf"typedef struct {interface}Vtbl\s*\{{(.*?)\}}", header, re.S)
        if not declaration:
            raise ValueError(f"missing {interface} declaration")
        slots = []
        for signature in re.finditer(
            r"^\s*(\w+(?:\s*\*)?)\s*\(STDMETHODCALLTYPE \*(\w+)\)\((.*?)\);",
            declaration[1],
            re.M | re.S,
        ):
            result, name, args = signature.groups()
            function = f"{prefix}_{name}"
            slots.append(f"    .{name} = {function},")
            if name in {"QueryInterface", "AddRef", "Release"} or function in explicit:
                continue
            normalized = " ".join(args.split())
            if result.endswith("*") and "__ret" in normalized:
                body = "if (__ret) memset(__ret, 0, sizeof(*__ret)); return __ret;"
            else:
                body = "return E_NOTIMPL;" if result == "HRESULT" else "return 0;" if result != "void" else ""
            print(f"/** Reports that {interface}::{name} is outside the implemented subset. */", file=output)
            print(f"static {result} WINAPI {function}({normalized}) {{ {body} }}", file=output)
        print(f"static {interface}Vtbl {prefix}_vtable = {{", file=output)
        print("\n".join(slots), file=output)
        print("};", file=output)


if __name__ == "__main__":
    with Path(sys.argv[3]).open("w", encoding="utf-8") as output:
        generate(Path(sys.argv[1]), Path(sys.argv[2]).read_text(encoding="utf-8"), output)
