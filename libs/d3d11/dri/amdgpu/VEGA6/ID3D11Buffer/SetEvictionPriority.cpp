// OpenDX DRI stub generator SHA-256: a02147cdc5f77da467392b6954926b9aa30ce709fe4b3b670bb6d87a7da35fd8
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Reports an unimplemented ID3D11Buffer::SetEvictionPriority and returns a safe fallback. */
void WINAPI ID3D11BufferStub::SetEvictionPriority(::ID3D11Buffer& receiver, unsigned int EvictionPriority) { //@stub
    std::fputs("Method ID3D11Buffer::SetEvictionPriority not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
