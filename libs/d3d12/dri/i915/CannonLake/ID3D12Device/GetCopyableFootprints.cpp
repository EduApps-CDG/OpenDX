// OpenDX DRI stub generator SHA-256: 09c83d2bd0c9aa227b9d909d7655a62855abc60fa996048db4d9a2a624dd2d55
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::CannonLake {

/** Delegates ID3D12Device::GetCopyableFootprints to the previous GPU generation. */
void ID3D12DeviceStub::GetCopyableFootprints(::odx::dri::NativeCall<void> native, const D3D12_RESOURCE_DESC * stubArg0, unsigned int stubArg1, unsigned int stubArg2, UINT64 stubArg3, D3D12_PLACED_SUBRESOURCE_FOOTPRINT * stubArg4, unsigned int * stubArg5, UINT64 * stubArg6, UINT64 * stubArg7) { //@stub
    ::odx::dri::d3d12::i915::Skylake::ID3D12DeviceStub::GetCopyableFootprints(native, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5, stubArg6, stubArg7);
}

} // namespace odx::dri::d3d12::i915::CannonLake
