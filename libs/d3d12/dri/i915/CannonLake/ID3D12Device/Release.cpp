// OpenDX DRI stub generator SHA-256: ef78b4d7a4ab9322489ecec238f62426182702f46acfac363eafb017ea622297
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::CannonLake
