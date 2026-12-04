// OpenDX DRI stub generator SHA-256: 99952189c3228b64f8a609168486ad4773df84878aee2ebc4885a1efc9b05c62
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12DeviceStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::IceLake
