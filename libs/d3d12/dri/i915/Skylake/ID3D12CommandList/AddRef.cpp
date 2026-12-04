// OpenDX DRI stub generator SHA-256: 6ffdacdfa426d223e79d5b6923c120432a85b695d2db9bb2771f2ad880e638e7
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12CommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Skylake
