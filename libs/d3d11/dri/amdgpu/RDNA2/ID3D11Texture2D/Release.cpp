// OpenDX DRI stub generator SHA-256: adc4099b602a0b1b02b8e829f86812c7fb9b3e39b640d437d4ca86b91d285184
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11Texture2D::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::Release(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11Texture2DStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
