// OpenDX DRI stub generator SHA-256: 57acdab3fc97182e418aa729f207e75ed18e37da6809f2a970e84e1b4b787400
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11Texture2D::GetEvictionPriority to the previous GPU generation. */
unsigned int WINAPI ID3D11Texture2DStub::GetEvictionPriority(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11Texture2DStub::GetEvictionPriority(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
