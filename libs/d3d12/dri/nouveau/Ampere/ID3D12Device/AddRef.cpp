// OpenDX DRI stub generator SHA-256: ef2a794181522cfe4202f71aedf8ee930f94e4ede930e5ce7e7e45d4ce33cb91
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12DeviceStub::AddRef(native);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
