// OpenDX DRI stub generator SHA-256: 2eaa4b286ca18dd1babc9c9f3b6a852c8762f59dcd91a1ef8fe9b27c4db08664
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12Device::AddRef. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
