// OpenDX DRI stub generator SHA-256: 508ba5e0718834cba6dbe81a4481a69fd026e577177a242409da1b386fd95052
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12GraphicsCommandListStub::Close(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpg
