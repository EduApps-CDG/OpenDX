// OpenDX DRI stub generator SHA-256: e219e2a81d94f46afc1598d189a18673f69781a1e3d9b962e8d1c24c928e4f4c
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12GraphicsCommandList::CopyTextureRegion to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::CopyTextureRegion(::odx::dri::NativeCall<void> native, const D3D12_TEXTURE_COPY_LOCATION * stubArg0, unsigned int stubArg1, unsigned int stubArg2, unsigned int stubArg3, const D3D12_TEXTURE_COPY_LOCATION * stubArg4, const D3D12_BOX * stubArg5) { //@stub
    ::odx::dri::d3d12::xe::Gen12::ID3D12GraphicsCommandListStub::CopyTextureRegion(native, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
