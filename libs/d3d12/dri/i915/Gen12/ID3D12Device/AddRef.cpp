// OpenDX DRI stub generator SHA-256: 3716e466734607a5e8ce6c1dc1f2f72556abdcbeadc65346eff0375542966e8c
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Gen12 {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::IceLake::ID3D12DeviceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Gen12
