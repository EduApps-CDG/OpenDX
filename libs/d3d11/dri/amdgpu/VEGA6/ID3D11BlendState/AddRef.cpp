// OpenDX DRI stub generator SHA-256: 4e6c6cf6b04a541739ac38ec23a6c3cd756cce9d9ba0a3b5c07be5afff09c9e5
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11BlendState::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11BlendStateStub::AddRef(::ID3D11BlendState& receiver) { //@stub
    std::fputs("Method ID3D11BlendState::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
