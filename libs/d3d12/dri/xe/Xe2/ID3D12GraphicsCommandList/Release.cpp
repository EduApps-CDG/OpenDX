// OpenDX DRI stub generator SHA-256: 2ed42a5ac2c231cc464e4c111958bcb9d2edafac636b919292dcd733dd25a9a1
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12GraphicsCommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe2
