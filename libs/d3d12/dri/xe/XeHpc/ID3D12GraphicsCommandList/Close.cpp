// OpenDX DRI stub generator SHA-256: bff8999f168a7b8659d4e3affd3425d9ccad497512e7e2274fef6f7254aea223
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12GraphicsCommandListStub::Close(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpc
