// OpenDX DRI stub generator SHA-256: 8552ff344a5541acad348af94040a6d9c62edb608ff373cb91238e9b945c8069
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12CommandAllocatorStub::Reset(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpg
