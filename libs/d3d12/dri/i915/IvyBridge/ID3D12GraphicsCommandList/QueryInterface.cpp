// OpenDX DRI stub generator SHA-256: d848bd311bc41378f8f53174876f7e1fc9256907db378c5c38334184abcd41cb
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12GraphicsCommandList::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12GraphicsCommandListStub::QueryInterface(::ID3D12GraphicsCommandList& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12GraphicsCommandListStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
