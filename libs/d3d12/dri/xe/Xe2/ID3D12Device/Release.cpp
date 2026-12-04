// OpenDX DRI stub generator SHA-256: 507697dd750f1563e346e8d3ccb78ad8783d08649afab0fb22e363d44aaef8e4
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe2
