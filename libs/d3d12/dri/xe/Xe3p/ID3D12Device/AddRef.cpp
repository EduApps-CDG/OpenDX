// OpenDX DRI stub generator SHA-256: bbdab3d98a08ae33925538874ac18c41b4836fbb07fe1f4f26b0056cfa5e07b1
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12DeviceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe3p
