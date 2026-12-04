// OpenDX DRI stub generator SHA-256: de2c09c7c17f533f2276f364d1a60a3245ba9a22f674932ba4381a3363e28803
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Blackwell {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::AdaLovelace::ID3D12GraphicsCommandListStub::Close(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Blackwell
