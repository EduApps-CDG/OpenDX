// OpenDX DRI stub generator SHA-256: 151436e3e202f78df5a1454c1aeddbb0390e56694d1c96084bfd03ec280cbe06
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IvyBridge {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::i915::SandyBridge::ID3D12DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::i915::IvyBridge
