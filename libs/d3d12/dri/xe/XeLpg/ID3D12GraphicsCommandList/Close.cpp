// OpenDX DRI stub generator SHA-256: 7e29ff81b3cdc35f187d34a93b7fa579d593ed96480a66072c9ae5e3f75ca574
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12GraphicsCommandListStub::Close(receiver);
}

} // namespace odx::dri::d3d12::xe::XeLpg
