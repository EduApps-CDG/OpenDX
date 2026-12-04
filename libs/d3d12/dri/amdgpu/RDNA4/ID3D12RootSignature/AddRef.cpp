// OpenDX DRI stub generator SHA-256: 6ac800af0d12faf3d9e47b51b81b4c5f6fada2145d213653a513d40ce2e75eab
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA4 {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA3::ID3D12RootSignatureStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA4
