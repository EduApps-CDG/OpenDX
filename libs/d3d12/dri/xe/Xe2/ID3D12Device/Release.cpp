// OpenDX DRI stub generator SHA-256: efd82dc0d43d8209ef4fed54e4e814b98d418a76939bb7f66f1c338b929554a2
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12DeviceStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe2
