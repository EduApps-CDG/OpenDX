// OpenDX DRI stub generator SHA-256: d26f2e2962115353321b8b3d204f43f90ebe6701720323813de588586a4abed9
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12GraphicsCommandListStub::Close(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3p
