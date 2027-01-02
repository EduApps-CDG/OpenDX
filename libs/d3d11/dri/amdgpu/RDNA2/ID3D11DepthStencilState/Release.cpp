// OpenDX DRI stub generator SHA-256: 694d45525732a9f7f4c74bbc147aff1681755e6cd64f2de71bfb95c3d4ad9244
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DepthStencilState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DepthStencilStateStub::Release(::ID3D11DepthStencilState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DepthStencilStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
