// OpenDX DRI stub generator SHA-256: 32efa6455acec70d9f63f6bd6db1f83942d8bf4313fa13711b47d3c614f484a1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::AddRef. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::ID3D12GraphicsCommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_AddRef(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
