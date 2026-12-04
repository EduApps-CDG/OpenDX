// OpenDX DRI stub generator SHA-256: 3ced0da3c28dcbe8efbbf7989165138a0f38b8411d99b0d1e4e723e98a9a6312
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpg
