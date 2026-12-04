// OpenDX DRI stub generator SHA-256: 44a7399b98be1cf0bab3a62c9aa79a740149d73b2510a0d396129b6605ed8c0a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d12::xe::Gen12 {

/** Uses the shared native implementation of ID3D12GraphicsCommandList::CopyTextureRegion. */
void ID3D12GraphicsCommandListStub::CopyTextureRegion(::ID3D12GraphicsCommandList& receiver, const D3D12_TEXTURE_COPY_LOCATION * stubArg0, unsigned int stubArg1, unsigned int stubArg2, unsigned int stubArg3, const D3D12_TEXTURE_COPY_LOCATION * stubArg4, const D3D12_BOX * stubArg5) {
    return ::odx::dri::d3d12::native::Access::ID3D12GraphicsCommandList_CopyTextureRegion(receiver, stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5);
}

} // namespace odx::dri::d3d12::xe::Gen12
