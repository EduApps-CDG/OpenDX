// OpenDX DRI stub generator SHA-256: 2916bed82ebb5267431e19df1dc0607e2836597dc0478e2072874f3c453992b8
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12GraphicsCommandList::CopyTextureRegion to the previous GPU generation. */
void ID3D12GraphicsCommandListStub::CopyTextureRegion(::ID3D12GraphicsCommandList& receiver, const D3D12_TEXTURE_COPY_LOCATION * stubArg0, unsigned int stubArg1, unsigned int stubArg2, unsigned int stubArg3, const D3D12_TEXTURE_COPY_LOCATION * stubArg4, const D3D12_BOX * stubArg5) { //@stub
    ::odx::dri::d3d12::xe::XeHpc::ID3D12GraphicsCommandListStub::CopyTextureRegion(receiver, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5);
}

} // namespace odx::dri::d3d12::xe::XeLpg
