// OpenDX DRI stub generator SHA-256: 42e04cbf1850f1e48f4fbf5e6b61ee1d96634157c9756bee3175ff1524364d9c
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12GraphicsCommandList::RSSetViewports to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::RSSetViewports(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_VIEWPORT * stubArg1) { //@stub
    ::odx::dri::d3d12::i915::CannonLake::ID3D12GraphicsCommandListStub::RSSetViewports(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::i915::IceLake
