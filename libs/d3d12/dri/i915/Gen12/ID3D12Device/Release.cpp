// OpenDX DRI stub generator SHA-256: 73ccfb3774548f9589181eef9e87259f725f8a89f1be17f4184d0a9af75dfa6d
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12DeviceStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Gen12
