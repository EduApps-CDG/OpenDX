// OpenDX DRI stub generator SHA-256: 1d8c757b0bcc9e3147c290ea84d26d0b9ab5df9c654936b28f089c6cdd09b5ed
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D12RootSignature::AddRef. */
unsigned long WINAPI ID3D12RootSignatureStub::AddRef(::ID3D12RootSignature& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12RootSignature_AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::VEGA6
