// OpenDX DRI stub generator SHA-256: 4708034215a8a2563c4c5309f79812ce0714110faca5188c668a5625b8f19757
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Buffer::GetDesc and returns a safe fallback. */
void WINAPI ID3D11BufferStub::GetDesc(::ID3D11Buffer& receiver, D3D11_BUFFER_DESC * pDesc) { //@stub
    std::fputs("Method ID3D11Buffer::GetDesc not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
