// OpenDX DRI stub generator SHA-256: 013c6c2d10b47fc10663435975a84d86f299b7a3a98770fb1a4d60823b3a63dd
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12Device::CreateCommandQueue to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateCommandQueue(::odx::dri::NativeCall<HRESULT> native, const D3D12_COMMAND_QUEUE_DESC * stubArg0, REFIID stubArg1, void ** stubArg2) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12DeviceStub::CreateCommandQueue(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::d3d12::xe::XeHpc
