// OpenDX DRI stub generator SHA-256: 19bccc91173fd16b1890a9ba0dc11009f831f2c6d55eba13ad6132208a1e65f1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12RootSignature::Release. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12RootSignature_Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
