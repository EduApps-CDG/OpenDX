// OpenDX DRI stub generator SHA-256: ae706abf1fbe0dd9addaa5fce0a86f9ede7d47aa78f3b50ca580613453997618
#include "../declarations.hpp"

namespace odx::dri::d3d11::amdgpu::RDNA1 {

/** Delegates ID3D11DeviceContext::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::AddRef(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::amdgpu::VEGA6::ID3D11DeviceContextStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::amdgpu::RDNA1
