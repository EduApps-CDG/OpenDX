// OpenDX DRI stub generator SHA-256: e51b6771e457115ff0432759710abcf56170b2af6a206cbef983c6e947550c45
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11Texture2D::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11Texture2DStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
