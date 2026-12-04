// OpenDX DRI stub generator SHA-256: 5c6037ae1f1897bbcab1209900de7c6435fbf7df95f31ecec03c52b89d8d137e
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12Device::CreateCommandList to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommandList(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, D3D12_COMMAND_LIST_TYPE stubArg1, ID3D12CommandAllocator * stubArg2, ID3D12PipelineState * stubArg3, REFIID stubArg4, void ** stubArg5) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12DeviceStub::CreateCommandList(native, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
