// OpenDX DRI stub generator SHA-256: ea9c6cd5227cb539d4fe401523139bff2bc8edd74a59e5c7c9a7a5a07e39b8a9
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::Flush to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) { //@stub
    ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::Flush(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
