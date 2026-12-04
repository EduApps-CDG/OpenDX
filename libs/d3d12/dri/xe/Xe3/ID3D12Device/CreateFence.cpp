// OpenDX DRI stub generator SHA-256: 8421502a0a5bb24c68701d53413732e05159a6b803f55b51b71e089b6a4bcece
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12Device::CreateFence to the previous GPU generation. */
HRESULT ID3D12DeviceStub::CreateFence(::odx::dri::NativeCall<HRESULT> native, UINT64 stubArg0, D3D12_FENCE_FLAGS stubArg1, REFIID stubArg2, void ** stubArg3) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12DeviceStub::CreateFence(native, stubArg0, stubArg1, stubArg2, stubArg3);
}

} // namespace odx::dri::d3d12::xe::Xe3
