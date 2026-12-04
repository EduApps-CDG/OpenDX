// OpenDX DRI stub generator SHA-256: 3fb27d7471c017069de47808bb352ee9e80d4b26a127c1d9bf62893aaf49087f
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12DeviceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
