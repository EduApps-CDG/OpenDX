// OpenDX DRI stub generator SHA-256: b81077c3deac5376fc48dfec77cbc98812dc49f59e308048ac35729721f2eadd
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12DeviceStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
