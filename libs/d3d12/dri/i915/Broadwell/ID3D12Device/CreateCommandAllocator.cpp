// OpenDX DRI stub generator SHA-256: 7c61d42fe7fd50b4daf040bad08e9668185e1840670e11fced56908937be734b
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Broadwell {

/** Delegates ID3D12Device::CreateCommandAllocator to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommandAllocator(::ID3D12Device& receiver, D3D12_COMMAND_LIST_TYPE stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::i915::Haswell::ID3D12DeviceStub::CreateCommandAllocator(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::i915::Broadwell
