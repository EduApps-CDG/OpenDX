// OpenDX DRI stub generator SHA-256: c137c0487c6bb5bc15ece36a77aabf7598b8772967131751259aff87f5377ec7
#include "../declarations.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA3 {

/** Delegates ID3D12RootSignature::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::ID3D12RootSignature& receiver) { //@stub
    return ::odx::dri::d3d12::amdgpu::RDNA2::ID3D12RootSignatureStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA3
