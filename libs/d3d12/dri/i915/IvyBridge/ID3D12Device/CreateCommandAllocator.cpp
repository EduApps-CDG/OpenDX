// OpenDX DRI stub generator SHA-256: d9d084ed4efee1e789b7bd7303abbd86eb4a7cd96eefdaf9d001af67619036ca
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12Device::CreateCommandAllocator to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommandAllocator(::odx::dri::NativeCall<HRESULT> native, D3D12_COMMAND_LIST_TYPE stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12DeviceStub::CreateCommandAllocator(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
