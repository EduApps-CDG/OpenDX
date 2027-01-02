// OpenDX DRI stub generator SHA-256: c2439a2878642c9f69f3b4ed6d83d1cf9290d4db3dd7374050d81a095ab496d8
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA2 {

/** Delegates ID3D11DeviceContext::GetContextFlags to the previous GPU generation. */
unsigned int WINAPI ID3D11DeviceContextStub::GetContextFlags(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::RDNA1::ID3D11DeviceContextStub::GetContextFlags(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA2
