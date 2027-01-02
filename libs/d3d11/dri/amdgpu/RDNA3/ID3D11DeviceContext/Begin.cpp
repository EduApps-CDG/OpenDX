// OpenDX DRI stub generator SHA-256: b77b9991d79658f48edf95b0fb628ee4bffcf6ee0904548bc97701c5a0e7ccc6
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA3 {

/** Delegates ID3D11DeviceContext::Begin to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Begin(::ID3D11DeviceContext& receiver, ID3D11Asynchronous * pAsync) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA2::ID3D11DeviceContextStub::Begin(receiver, pAsync);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA3
