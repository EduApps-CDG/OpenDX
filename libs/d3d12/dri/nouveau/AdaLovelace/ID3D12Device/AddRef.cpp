// OpenDX DRI stub generator SHA-256: 4b9a148e17d8e1aec43e374a2cb49bd0f077b5525b0ecd8f36852b4978d98fde
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12Device::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12DeviceStub::AddRef(::ID3D12Device& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12DeviceStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
