// OpenDX DRI stub generator SHA-256: 299deb7f13b1c0c159471a71f6445ac5a2fdc1ceb24e77db0401ae3718dd0547
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12DeviceStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeHpg
