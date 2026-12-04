// OpenDX DRI stub generator SHA-256: d4565af8f83250b75620788274338af7c3c085b8aaca3a2ec216f2f3c946886c
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12CommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Broadwell
