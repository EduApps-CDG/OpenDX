// OpenDX DRI stub generator SHA-256: aeecce2acbd263509e16da2bf4f26f2e6e2d54b60db8f2a790c6e9d975ee12e6
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12DeviceStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
