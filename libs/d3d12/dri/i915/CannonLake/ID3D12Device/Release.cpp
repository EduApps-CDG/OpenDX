// OpenDX DRI stub generator SHA-256: 576ce267e9cac24ad62e10190000949b1a1a1c0acf0b737ddd5454404728ef98
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12DeviceStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::CannonLake
