// OpenDX DRI stub generator SHA-256: 8733db3ec8c2602e800927f56ace01714e161d3dc4519a860d20bdc1e8a21e5e
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12Device::GetCopyableFootprints to the previous GPU generation. */
void ID3D12DeviceStub::GetCopyableFootprints(::ID3D12Device& receiver, const D3D12_RESOURCE_DESC * stubArg0, unsigned int stubArg1, unsigned int stubArg2, UINT64 stubArg3, D3D12_PLACED_SUBRESOURCE_FOOTPRINT * stubArg4, unsigned int * stubArg5, UINT64 * stubArg6, UINT64 * stubArg7) { //@stub
    ::odx::dri::d3d12::nouveau::Ampere::ID3D12DeviceStub::GetCopyableFootprints(receiver, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5, stubArg6, stubArg7);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
