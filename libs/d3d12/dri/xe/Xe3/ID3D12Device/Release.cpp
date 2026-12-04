// OpenDX DRI stub generator SHA-256: 04275a9a311ef2e598d903dd041c201c1b8616546c0e0b70492ced916f960db9
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12DeviceStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe3
