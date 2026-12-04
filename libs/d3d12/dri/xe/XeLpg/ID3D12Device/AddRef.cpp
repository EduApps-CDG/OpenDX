// OpenDX DRI stub generator SHA-256: b3662060960fdb99bebfee16c0bc6c585c09e91dbdff1482930ece6ddf2df09b
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpg
