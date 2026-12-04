// OpenDX DRI stub generator SHA-256: bf995c5f739756fa5379d751ce8a2b569c69856b87f6be966ebd7dc08917b49c
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12Device::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::Release(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12DeviceStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
