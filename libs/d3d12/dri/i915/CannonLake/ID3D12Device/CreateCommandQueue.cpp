// OpenDX DRI stub generator SHA-256: 56e923ba8c378c54b05256dec8bc5b33bbfec447c9f6b3b7a042402bab50cb98
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12Device::CreateCommandQueue to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommandQueue(::odx::dri::NativeCall<HRESULT> native, const D3D12_COMMAND_QUEUE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::i915::Skylake::ID3D12DeviceStub::CreateCommandQueue(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::CannonLake
