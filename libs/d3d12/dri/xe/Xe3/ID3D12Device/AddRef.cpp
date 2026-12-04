// OpenDX DRI stub generator SHA-256: 9ffed5618d4e39b7d2b0c03d36aa31b8d7258dfbdcee73e6358503d25a5cf224
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12DeviceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe3
