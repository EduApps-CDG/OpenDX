// OpenDX DRI stub generator SHA-256: 3726966592a72d648c36a4cba65c7ee0beecd749df66ecb975f03028626e7645
#include "../declarations.hpp"

namespace odx::dri::d3d12::i915::IceLake {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::i915::CannonLake::ID3D12GraphicsCommandListStub::Close(receiver);
}

} // namespace odx::dri::d3d12::i915::IceLake
