// OpenDX DRI stub generator SHA-256: b7cb08105219486ec92014aecb57d1da570c52bf49d3da9b23a628bb77765b34
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12Device::CreateRootSignature to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateRootSignature(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, const void * stubArg1, unsigned long stubArg2, REFIID stubArg3, void ** stubArg4) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12DeviceStub::CreateRootSignature(native, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4);
}

} // namespace odx::dri::d3d12::xe::XeHpc
