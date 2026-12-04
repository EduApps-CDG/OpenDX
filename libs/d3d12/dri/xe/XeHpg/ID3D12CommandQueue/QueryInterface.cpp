// OpenDX DRI stub generator SHA-256: 915a2d299773831abb3718856739f5e450c4e0c225cabd96f7a19c3e3efe67aa
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12CommandQueue::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12CommandQueueStub::QueryInterface(::ID3D12CommandQueue& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12CommandQueueStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeHpg
