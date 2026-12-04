// OpenDX DRI stub generator SHA-256: b93b6a621642189528422ab590bea5c1602b2b94abd713b16b8b1b7bf718b716
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12Device::CreateCommandQueue. */
HRESULT ID3D12DeviceStub::CreateCommandQueue(::ID3D12Device& receiver, const D3D12_COMMAND_QUEUE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_CreateCommandQueue(receiver, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::xe::Gen12
