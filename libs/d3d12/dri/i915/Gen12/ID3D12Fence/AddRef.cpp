// OpenDX DRI stub generator SHA-256: b4ed3bb907f7dabeed1f700d82d1ab77eab722477b01ebf84fb8d60e4e9f74b3
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12FenceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::Gen12
