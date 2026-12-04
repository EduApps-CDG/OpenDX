// OpenDX DRI stub generator SHA-256: 930c1fc3aebd3f2c8854c0442a5cf18b80a61f3cab180ce78694d96b1ae60ca1
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12Device::CreateCommandQueue to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommandQueue(::odx::dri::NativeCall<HRESULT> native, const D3D12_COMMAND_QUEUE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12DeviceStub::CreateCommandQueue(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
