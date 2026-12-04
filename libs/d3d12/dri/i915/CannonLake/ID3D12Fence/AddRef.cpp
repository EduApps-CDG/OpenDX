// OpenDX DRI stub generator SHA-256: 0d44c6e83e00d3616ce7f105ca5d035d9b651e85b81b9bcf85cac978aa2acde5
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12FenceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::CannonLake
