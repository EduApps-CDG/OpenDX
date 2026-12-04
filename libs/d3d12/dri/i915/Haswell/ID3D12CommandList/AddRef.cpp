// OpenDX DRI stub generator SHA-256: a94a3e71767e326e1c013a1baaa6190c763d2532e95081ceb804d09a6e02a9d7
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12CommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Haswell
