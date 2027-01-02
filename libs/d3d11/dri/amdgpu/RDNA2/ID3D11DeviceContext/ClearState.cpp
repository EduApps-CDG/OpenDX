// OpenDX DRI stub generator SHA-256: 9d9e5c20faaabf727d4bc60393a6a862f67d6dc67bca9cde56ea24cd25a5ca20
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::ClearState to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::ClearState(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::ClearState(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
