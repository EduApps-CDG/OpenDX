// OpenDX DRI stub generator SHA-256: f41a665ae17ba684238e17436dd65f13a2c7abc1fc7c40b50e6727d44d7aee16
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12CommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
