// OpenDX DRI stub generator SHA-256: 5f8121108846aa22c5d2242a57ec9bfadd044027885c9e6fbe65d540bc95e0c4
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11InputLayout::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) { //@stub
    std::fputs("Method ID3D11InputLayout::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
