// OpenDX DRI stub generator SHA-256: 1a9e267fbac58f0e368c6ef1955f2d9def4f0029861da72c2b4b7c7573cf55a2
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12DeviceStub::Release(native);
}

} // namespace odx::dri::d3d12::i915::Broadwell
