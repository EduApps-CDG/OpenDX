// OpenDX DRI stub generator SHA-256: b74b4b0cc3a79966ff29987e5839a5b27e95c85172e1a8577d325689145ce8f1
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12CommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
