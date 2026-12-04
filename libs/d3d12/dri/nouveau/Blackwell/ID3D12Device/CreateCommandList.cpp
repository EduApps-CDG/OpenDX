// OpenDX DRI stub generator SHA-256: 998b8a07b8f2f275b5d40edf5e960ea30f8616ae94c4121e38ae5a154e3793b1
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Device::CreateCommandList to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommandList(::ID3D12Device& receiver, unsigned int stubArg0, D3D12_COMMAND_LIST_TYPE stubArg1, ID3D12CommandAllocator * stubArg2, ID3D12PipelineState * stubArg3, REFIID stubArg4, void ** stubArg5) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12DeviceStub::CreateCommandList(receiver, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
