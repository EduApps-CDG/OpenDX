// OpenDX DRI stub generator SHA-256: a276cc3e4c8eeccc7a036ab25a641233553d43fbd56b0d947bc1dcadd7764293
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12Device::GetCopyableFootprints to the previous GPU generation. */
void ID3D12DeviceStub::GetCopyableFootprints(::ID3D12Device& receiver, const D3D12_RESOURCE_DESC * stubArg0, unsigned int stubArg1, unsigned int stubArg2, UINT64 stubArg3, D3D12_PLACED_SUBRESOURCE_FOOTPRINT * stubArg4, unsigned int * stubArg5, UINT64 * stubArg6, UINT64 * stubArg7) { //@stub
    ::odx::dri::d3d12::xe::Gen12::ID3D12DeviceStub::GetCopyableFootprints(receiver, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5, stubArg6, stubArg7);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
