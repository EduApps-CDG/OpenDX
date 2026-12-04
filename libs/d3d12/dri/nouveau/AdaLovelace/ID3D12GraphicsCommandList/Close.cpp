// OpenDX DRI stub generator SHA-256: 61b8d35bcb9acf3f9bd812e7cab2097f2355cea4b48141dd21f045fbd5d9aa19
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::AdaLovelace {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Ampere::ID3D12GraphicsCommandListStub::Close(receiver);
}

} // namespace odx::dri::d3d12::nouveau::AdaLovelace
