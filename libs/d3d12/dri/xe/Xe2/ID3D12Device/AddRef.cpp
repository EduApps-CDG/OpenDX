// OpenDX DRI stub generator SHA-256: 8026cd060aac198fe214c09177f2fa51939c61a8b14ba430ded5f3c19f16e7d4
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe2
