// OpenDX DRI stub generator SHA-256: 6e95e42c90534cef6e41726b2476e2a417710b55e06b7f108379f7fdf58c4e77
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12GraphicsCommandList::RSSetViewports to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::RSSetViewports(::odx::dri::NativeCall<void> native, unsigned int stubArg0, const D3D12_VIEWPORT * stubArg1) { //@stub
    ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12GraphicsCommandListStub::RSSetViewports(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
