// OpenDX DRI stub generator SHA-256: 91d2766a39de1fcfec4ef31db973a55c3bf7f1b7c0f3237b17e0eca27df8d908
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3
