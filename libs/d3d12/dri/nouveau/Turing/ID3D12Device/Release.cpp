// OpenDX DRI stub generator SHA-256: 29ee9e07373a1ae5b4fabe289e6f8b083a48bf8589e1a8d569fc87717dc39f53
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::nouveau::Turing {

/** Uses the shared native implementation of ID3D12Device::Release. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Turing
