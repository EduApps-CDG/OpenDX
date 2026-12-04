// OpenDX DRI stub generator SHA-256: ed6e3845d2e034c30e1612db1dfc28b644f89c7026b7cf51e65abf6a8489ad1e
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12CommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Gen12
