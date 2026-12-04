// OpenDX DRI stub generator SHA-256: 80e927c53496d168d9199eb0b1318fd3b80259d34f11b5dff8d8993acaf34ab5
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12CommandAllocator::Reset to the previous GPU generation. */
HRESULT ID3D12CommandAllocatorStub::Reset(::ID3D12CommandAllocator& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12CommandAllocatorStub::Reset(receiver);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
