// OpenDX DRI stub generator SHA-256: 60907f3b8acb114a99872e073da0b390dc61a3ade3814b444d1c91af68497c75
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA1 {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::VEGA6::ID3D12RootSignatureStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA1
