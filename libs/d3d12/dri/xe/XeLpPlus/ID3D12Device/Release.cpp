// OpenDX DRI stub generator SHA-256: e1bd9f9a659306f39be4df59bcb01aa48d1238e83931f8676f6be72c7c2a8c9d
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12DeviceStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
