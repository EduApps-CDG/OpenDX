// OpenDX DRI stub generator SHA-256: 5172c4cefd76625253e0cf0ab115e47bb563bf51c888d57dc9c8f0d2b50ae3ee
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12GraphicsCommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
