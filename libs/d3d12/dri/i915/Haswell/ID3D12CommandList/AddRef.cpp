// OpenDX DRI stub generator SHA-256: 599950b3ec7d4e3b3f160473fc12efbafd6acfd6f52f3c15fc9b8f5223dc910a
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12CommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Haswell
