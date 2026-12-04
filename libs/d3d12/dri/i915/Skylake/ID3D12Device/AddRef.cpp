// OpenDX DRI stub generator SHA-256: 8d337e7025b5d0710c1f335d295fce8f50d11854b7b0759c44e0be6c35b52f89
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12DeviceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::i915::Skylake
