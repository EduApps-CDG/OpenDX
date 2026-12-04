// OpenDX DRI stub generator SHA-256: 81d5532b37ccdc48fa8edfa3a60be755d15ee945c6f860b06ddd26b0f59c35ea
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12CommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
