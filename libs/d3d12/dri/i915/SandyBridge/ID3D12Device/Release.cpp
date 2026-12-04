// OpenDX DRI stub generator SHA-256: eb4f4b7ac4789b9d9ceffe2e8944207f97ee589e572ededb9aae5cd483c96949
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::i915::SandyBridge {

/** Uses the shared native implementation of ID3D12Device::Release. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) {
    return ::odx::dri::d3d12::native::Access::ID3D12Device_Release(receiver);
}

} // namespace odx::dri::d3d12::i915::SandyBridge
