// OpenDX DRI stub generator SHA-256: 79f12406f5819637bca1f0d808dbd274153deb79db5a7ce98b04edb4ba8566e5
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA1 {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::IDirect3DBaseTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::amdgpu::VEGA6::IDirect3DBaseTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA1
