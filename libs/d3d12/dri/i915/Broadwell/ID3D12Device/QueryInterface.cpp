// OpenDX DRI stub generator SHA-256: 3ca7922f16bb00f110f954ba5c4cf557beff2456873e7096a473c7de139b5e25
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12Device::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12DeviceStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12DeviceStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::Broadwell
