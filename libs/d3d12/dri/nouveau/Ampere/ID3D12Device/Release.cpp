// OpenDX DRI stub generator SHA-256: 21755bff8b5b6bc8bac5638b6e33f094cbeaff9074a7565aee454d07aaf63e4e
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
