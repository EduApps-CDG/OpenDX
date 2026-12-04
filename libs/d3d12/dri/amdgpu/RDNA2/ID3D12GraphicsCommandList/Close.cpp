// OpenDX DRI stub generator SHA-256: 89ef0a06b2edc68b9cea55e418dc3f82351ea1c8521a76e5d95519e789f78108
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::Close. */
HRESULT ID3D12GraphicsCommandListStub::Close(::ID3D12GraphicsCommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_Close(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
