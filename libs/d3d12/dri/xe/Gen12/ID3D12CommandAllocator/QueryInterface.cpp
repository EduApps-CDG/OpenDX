// OpenDX DRI stub generator SHA-256: e42a6c5b8e756cbceb7e6df23be6854012d6120353a10312993a1f2527650b91
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12CommandAllocator::QueryInterface. */
HRESULT WINAPI ID3D12CommandAllocatorStub::QueryInterface(::ID3D12CommandAllocator& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::d3d12::native::Access::ID3D12CommandAllocator_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Gen12
