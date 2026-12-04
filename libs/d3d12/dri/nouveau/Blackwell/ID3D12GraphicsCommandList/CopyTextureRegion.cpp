// OpenDX DRI stub generator SHA-256: 58b1b6a852c7c4db5586fd5ed84ad0850c7083deed7bb63c5032c66eed125f8b
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12GraphicsCommandList::CopyTextureRegion to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::CopyTextureRegion(::odx::dri::NativeCall<void> native, const D3D12_TEXTURE_COPY_LOCATION * stubArg0, unsigned int stubArg1, unsigned int stubArg2, unsigned int stubArg3, const D3D12_TEXTURE_COPY_LOCATION * stubArg4, const D3D12_BOX * stubArg5) { //@stub
    ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12GraphicsCommandListStub::CopyTextureRegion(native, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
