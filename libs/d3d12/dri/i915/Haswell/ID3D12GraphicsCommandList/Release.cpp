// OpenDX DRI stub generator SHA-256: 7e530f3b145ec78d08bae50202d415cc809f73d9f20283015a1b84ed4fb3aa5b
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12GraphicsCommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Haswell
