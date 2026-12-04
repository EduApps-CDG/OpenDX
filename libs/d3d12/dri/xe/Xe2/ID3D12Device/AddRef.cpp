// OpenDX DRI stub generator SHA-256: 09826d687f3a7196eaa463c37be9debb662be64aaf04339ad6292fa480a896ed
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12DeviceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe2
