// OpenDX DRI stub generator SHA-256: a95fabfb4469889e9eb2663e929be85633ccbb956f205ac4cad47e03f5fe2f6d
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12Device::CreateCommandQueue to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommandQueue(::odx::dri::NativeCall<HRESULT> native, const D3D12_COMMAND_QUEUE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12DeviceStub::CreateCommandQueue(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::Broadwell
