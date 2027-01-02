// OpenDX DRI stub generator SHA-256: 9a48b843caaffdbbecd578fd70b0201f4d6361e1b11eeb4c4c97b79e658b6b20
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Texture2D::SetEvictionPriority to the previous GPU generation. */
void WINAPI ID3D11Texture2DStub::SetEvictionPriority(::ID3D11Texture2D& receiver, unsigned int EvictionPriority) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11Texture2DStub::SetEvictionPriority(receiver, EvictionPriority);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
