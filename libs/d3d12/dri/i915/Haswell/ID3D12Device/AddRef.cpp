// OpenDX DRI stub generator SHA-256: 15650e6832f382580c7ad9c2a5a2cb1b546d59c793fa84b2d4b72efb2107e14e
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12DeviceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Haswell
