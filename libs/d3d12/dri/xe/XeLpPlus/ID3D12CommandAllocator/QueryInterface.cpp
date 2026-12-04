// OpenDX DRI stub generator SHA-256: c324dad280bcbfb6df8bdd87361289328975bbde5a5fd20b2dc77a5ff3b1240a
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12CommandAllocator::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12CommandAllocatorStub::QueryInterface(::ID3D12CommandAllocator& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12CommandAllocatorStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
