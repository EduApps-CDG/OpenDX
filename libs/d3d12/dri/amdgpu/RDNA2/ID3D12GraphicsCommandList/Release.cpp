// OpenDX DRI stub generator SHA-256: 5e652b8bea8ecdad4a74dc2506dd1573420f2701b1564623b54ebd31222c2028
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::amdgpu::RDNA2 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::Release. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::ID3D12GraphicsCommandList& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_Release(receiver);
}

} // namespace odx::dri::d3d12::amdgpu::RDNA2
