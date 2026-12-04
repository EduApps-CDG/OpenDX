// OpenDX DRI stub generator SHA-256: 15baef4ab9f6c035d9620cbe7f7dc0853472bb6f6672fea496d86f581eaa185d
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpc
