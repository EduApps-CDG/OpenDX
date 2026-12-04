// OpenDX DRI stub generator SHA-256: 29aa55331d7a4c641c77558b428f49bb5baac91e283a9d50f87791c6b0e1789e
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12Fence::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12FenceStub::AddRef(::ID3D12Fence& receiver) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12FenceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::IceLake
