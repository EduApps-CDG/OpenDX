// OpenDX DRI stub generator SHA-256: 1d1c2fd4b69fe7289e103dccc823f5aac68a6067851a749a2ae39097208f1c24
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpg
