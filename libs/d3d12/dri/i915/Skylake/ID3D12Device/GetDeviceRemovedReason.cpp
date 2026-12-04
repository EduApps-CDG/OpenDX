// OpenDX DRI stub generator SHA-256: 3468ef9c6dcd331fdc42947c0199b03fbe6dbca07f58a2fddc17d7405ab73b69
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::Skylake {

/** Delegates ID3D12Device::GetDeviceRemovedReason to the previous GPU generation. */
HRESULT ID3D12DeviceStub::GetDeviceRemovedReason(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::i915::Broadwell::ID3D12DeviceStub::GetDeviceRemovedReason(receiver);
}

} // namespace odx::dri::d3d12::i915::Skylake
