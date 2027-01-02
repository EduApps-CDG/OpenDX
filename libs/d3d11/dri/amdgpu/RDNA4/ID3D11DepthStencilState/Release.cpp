// OpenDX DRI stub generator SHA-256: d7b87b14278f1a5834c93baa633645ea3eec29f3cdf16f3e36fb6729f188891c
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA4 {

/** Delegates ID3D11DepthStencilState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilStateStub::Release(::ID3D11DepthStencilState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA3::ID3D11DepthStencilStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA4
