// OpenDX DRI stub generator SHA-256: bb95f7d1db3cf4411fba6ae23e1368e7a5ca77fcb2a6e1510f01ee309cda07e8
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Buffer::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11BufferStub::Release(::ID3D11Buffer& receiver) { //@stub
    std::fputs("Method ID3D11Buffer::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
