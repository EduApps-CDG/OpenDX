// OpenDX DRI stub generator SHA-256: a831a606d0a6c444da6b4d3ac2abe5a45701b26f9b285ccabe62345ba63e033f
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12DeviceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
