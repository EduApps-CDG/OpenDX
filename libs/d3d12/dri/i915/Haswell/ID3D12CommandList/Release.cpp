// OpenDX DRI stub generator SHA-256: 22c630592c8b47cdae67e6cb814d31ca20c098ed0fbfe3f2744bfb9bf93a7b39
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12CommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Haswell
