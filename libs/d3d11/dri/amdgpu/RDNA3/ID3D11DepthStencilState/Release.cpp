// OpenDX DRI stub generator SHA-256: 0780cd043e7f6f54a4e6a541cdf15172812af2ce5183c6e101f1addc1a36e4d4
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DepthStencilState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilStateStub::Release(::ID3D11DepthStencilState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DepthStencilStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
