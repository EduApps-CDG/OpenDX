// OpenDX DRI stub generator SHA-256: bcf1bf1500aa0696e9cc71463de9fc3b28933081f6dc30674992a92a18570a76
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12GraphicsCommandList::CopyTextureRegion to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::CopyTextureRegion(::odx::dri::NativeCall<void> native, const D3D12_TEXTURE_COPY_LOCATION * stubArg0, unsigned int stubArg1, unsigned int stubArg2, unsigned int stubArg3, const D3D12_TEXTURE_COPY_LOCATION * stubArg4, const D3D12_BOX * stubArg5) { //@stub
    ::odx::dri::d3d12::xe::Xe2::ID3D12GraphicsCommandListStub::CopyTextureRegion(native, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5);
}

} // namespace odx::dri::d3d12::xe::Xe3
