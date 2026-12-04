// OpenDX DRI stub generator SHA-256: 3bc9668e3139ceaf2586340bf30871bc8db85e3fba15a0915b91912f8fae043f
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12GraphicsCommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::CannonLake
