// OpenDX DRI stub generator SHA-256: 3a8741d1f2ce89e5a601799400fb72f550d39b6bba5043eb110ee089e0e53889
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11BlendState::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11BlendStateStub::Release(::ID3D11BlendState& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11BlendStateStub::Release(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
