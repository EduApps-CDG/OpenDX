// OpenDX DRI stub generator SHA-256: 3665dba779d9edd73213916617db39c1eb6efde5094e66881d27c28087033540
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12DeviceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeHpc
