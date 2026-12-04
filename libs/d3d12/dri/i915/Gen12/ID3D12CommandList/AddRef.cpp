// OpenDX DRI stub generator SHA-256: f9f14ef8ecabff73cc4c209bf391bafac5b84c407a70e3eeab774b387c794fc7
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12CommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Gen12
