// OpenDX DRI stub generator SHA-256: 9eba71a6705ac8e66186b04fae17cd73e7866a7a0d0afafe2508b3c6b76b8913
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12DeviceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeLpg
