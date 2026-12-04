// OpenDX DRI stub generator SHA-256: 027e49753b0e8f9df4cc27910e8137e2409ac00794523c71c2ce4cdfb2200dc8
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12RootSignature::Release. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12RootSignature_Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Gen12
