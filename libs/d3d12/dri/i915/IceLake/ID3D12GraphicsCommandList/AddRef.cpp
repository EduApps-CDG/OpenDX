// OpenDX DRI stub generator SHA-256: c8e0594853a17819a5b691960f82d76172ebd484c2e42aa4a5ad86d7d70514ca
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12GraphicsCommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12GraphicsCommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::IceLake
