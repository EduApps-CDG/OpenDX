// OpenDX DRI stub generator SHA-256: 733b4e2339e4e4b213ee63343868fcac28d8376f857efed026bd96a365b9ed0b
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12CommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Skylake
