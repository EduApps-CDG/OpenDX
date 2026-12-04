// OpenDX DRI stub generator SHA-256: 061f571d6caa59d01b9093c8587685581a8c2d0202412d9d848e56ee683323da
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::i915::Gen12
