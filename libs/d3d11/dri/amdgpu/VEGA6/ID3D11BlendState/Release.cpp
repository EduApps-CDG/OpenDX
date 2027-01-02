// OpenDX DRI stub generator SHA-256: 4cd20b94eed4ffd5acd1c97be3c42047c61952768809bf8c7c016c5de0ab940d
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11BlendState::Release and returns a safe fallback. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    std::fputs("Method ID3D11BlendState::Release not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
