// OpenDX DRI stub generator SHA-256: c7d3e64471e57644c0ce8c2247258952dfe0ac2d84a1e46c762bed38d2d31f80
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12RootSignature::Release. */
unsigned long WINAPI ID3D12RootSignatureStub::Release(::ID3D12RootSignature& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12RootSignature_Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
