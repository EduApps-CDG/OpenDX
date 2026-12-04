// OpenDX DRI stub generator SHA-256: 1bd906c4d358e037cf777a0251722a358dd4acb4832aaa601be46aa9a7ac7a21
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12FenceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Broadwell
