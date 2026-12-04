// OpenDX DRI stub generator SHA-256: 6c032e5ced1fe05c59218dfd9deecddde6c07e2b6abce2c506c0660d25ad701b
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12DeviceStub::Release(native);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
