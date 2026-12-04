// OpenDX DRI stub generator SHA-256: 3373c22db3dbb00b23cc64d3f65fa840655d4587b31c9f8f2fd9b6c8cae7f106
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12DeviceStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeLpg
