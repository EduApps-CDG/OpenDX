// OpenDX DRI stub generator SHA-256: 5931c165977ece3e747306cced742e37094c23fc46a2f748f2717ef3e2d2e64f
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12DeviceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Broadwell
