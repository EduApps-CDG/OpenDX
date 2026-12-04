// OpenDX DRI stub generator SHA-256: 40afb3e438fc0b24a013bbf9c862574df278f7ba2af884c64554f162390bac4b
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3 {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe2::ID3D12GraphicsCommandListStub::Close(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3
