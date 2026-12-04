// OpenDX DRI stub generator SHA-256: eed5bc559bb5d412225b8abc0c6296aeeadfe5f78143a0243bca860bc064dc53
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12DeviceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
