// OpenDX DRI stub generator SHA-256: 9f21a1d7bbc18a8ff5e4ac6a0feb8a00b78aa021a6778e8a020c2ca2d644982b
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12GraphicsCommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::IceLake
