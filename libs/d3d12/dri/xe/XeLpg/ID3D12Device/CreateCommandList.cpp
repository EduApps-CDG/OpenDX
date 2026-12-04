// OpenDX DRI stub generator SHA-256: aade8da729eb65472386d861a0de5d2af1bb69eb9f4fdbd011e8af34bdc8d466
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12Device::CreateCommandList to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommandList(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, D3D12_COMMAND_LIST_TYPE stubArg1, ID3D12CommandAllocator * stubArg2, ID3D12PipelineState * stubArg3, REFIID stubArg4, void ** stubArg5) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12DeviceStub::CreateCommandList(native, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5);
}

} // namespace odx::dri::d3d12::xe::XeLpg
