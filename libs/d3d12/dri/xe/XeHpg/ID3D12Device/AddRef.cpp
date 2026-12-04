// OpenDX DRI stub generator SHA-256: acc8fffec96fd368a9893e995356c3825dbc22ac65fa96cd6cfd6474acb5b3fd
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12DeviceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeHpg
