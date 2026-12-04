// OpenDX DRI stub generator SHA-256: e4b193a141eba833b267604078053ebf0e32518a7766f8d5ce855da0e5031555
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12DeviceStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeHpc
