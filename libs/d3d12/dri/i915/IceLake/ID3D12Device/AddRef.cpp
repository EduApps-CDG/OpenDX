// OpenDX DRI stub generator SHA-256: d3c5ea968311a32e02f10acc051190413a792c4967b1185c3f4f3982f3ca2b0c
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12DeviceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::IceLake
