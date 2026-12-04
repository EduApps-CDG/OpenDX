// OpenDX DRI stub generator SHA-256: 7810516ff62ea4bdd3977d19d05838386e8e5fd8a7acdcf2a11a5e6b548f4a87
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12Device::CreateCommandList to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommandList(::ID3D12Device& receiver, unsigned int stubArg0, D3D12_COMMAND_LIST_TYPE stubArg1, ID3D12CommandAllocator * stubArg2, ID3D12PipelineState * stubArg3, REFIID stubArg4, void ** stubArg5) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12DeviceStub::CreateCommandList(receiver, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5);
}

} // namespace odx::dri::d3d12::xe::Xe3p
