// OpenDX DRI stub generator SHA-256: 26c88f3ec11969de810199329c97ec805bac00b9bf2fb72363bc2b5368de2684
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12GraphicsCommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Gen12
