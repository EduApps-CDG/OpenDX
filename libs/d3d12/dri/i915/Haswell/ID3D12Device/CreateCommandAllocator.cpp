// OpenDX DRI stub generator SHA-256: 2dc1850c4479aa536167fdfd23d43152400cd7e39b1294a765c89343014513ee
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12Device::CreateCommandAllocator to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommandAllocator(::odx::dri::NativeCall<HRESULT> native, D3D12_COMMAND_LIST_TYPE stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12DeviceStub::CreateCommandAllocator(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::Haswell
