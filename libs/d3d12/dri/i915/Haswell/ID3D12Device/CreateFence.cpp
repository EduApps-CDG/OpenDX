// OpenDX DRI stub generator SHA-256: bc38ee99c25ab1d9caf3a51af0b5dfd84fc62d843c4cb2b27fb79f8f3dbd5380
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12Device::CreateFence to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateFence(::odx::dri::NativeCall<HRESULT> native, UINT64 stubArg0, D3D12_FENCE_FLAGS stubArg1, REFIID stubArg2, void ** stubArg3) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12DeviceStub::CreateFence(native, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::i915::Haswell
