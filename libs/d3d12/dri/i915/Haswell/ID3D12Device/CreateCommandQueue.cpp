// OpenDX DRI stub generator SHA-256: 067031c0511216d4e00ae634874d1caafee5f91e7c562d8746188111c53451da
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Haswell {

/** Delegates ID3D12Device::CreateCommandQueue to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommandQueue(::ID3D12Device& receiver, const D3D12_COMMAND_QUEUE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::i915::IvyBridge::ID3D12DeviceStub::CreateCommandQueue(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::Haswell
