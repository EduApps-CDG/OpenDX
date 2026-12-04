// OpenDX DRI stub generator SHA-256: ce2dde9032f4fa188c378261c14a6883b95f7e4c85ed4b1875c2396126a89305
#include "../declarations.hpp"

namespace odx::dri::d3d12::nouveau::Ampere {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::nouveau::Turing::ID3D12GraphicsCommandListStub::Close(receiver);
}

} // namespace odx::dri::d3d12::nouveau::Ampere
