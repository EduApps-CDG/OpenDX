// OpenDX DRI stub generator SHA-256: d0a59f1b267b4dd379e8a39cd48de722343ce700d35faebc60a1e9aafa53c826
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12Device::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12DeviceStub::QueryInterface(::ID3D12Device& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12DeviceStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::Xe2
