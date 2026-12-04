// OpenDX DRI stub generator SHA-256: a71ad39df886db1f22683a46d392ad507c330ac4829d7bd281dd808e24003462
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3p
