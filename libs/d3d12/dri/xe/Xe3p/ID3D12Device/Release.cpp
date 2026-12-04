// OpenDX DRI stub generator SHA-256: 0ef322c26e1bd6f60dd0f4b8581ebd5fb4699dfe416138c55ea79ff5360e6da5
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12DeviceStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe3p
