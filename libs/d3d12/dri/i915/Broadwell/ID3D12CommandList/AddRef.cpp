// OpenDX DRI stub generator SHA-256: b2587dfffeab237e90b684664525585cc41efda8936e88dc8adee7636e1f411a
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12CommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Broadwell
