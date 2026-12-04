// OpenDX DRI stub generator SHA-256: 5782b864152a65e2a15366c6bd8d16d64a5734c0f0f1afbcc6ba5be7f70bca62
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12Device::CreateCommandQueue to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommandQueue(::odx::dri::NativeCall<HRESULT> native, const D3D12_COMMAND_QUEUE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12DeviceStub::CreateCommandQueue(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
