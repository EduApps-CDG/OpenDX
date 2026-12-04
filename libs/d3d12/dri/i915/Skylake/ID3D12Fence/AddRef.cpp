// OpenDX DRI stub generator SHA-256: 13bebf97afc6f63aad71d926f7605a90744aef822bbe2d0a6f6644e7fd9a247a
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12FenceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Skylake
