// OpenDX DRI stub generator SHA-256: 527fed0eddad3c5925ada0e056992ad24ba0d5d56e437948f39c480e2a5aa410
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11InputLayout::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) { //@stub
    std::fputs("Method ID3D11InputLayout::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
