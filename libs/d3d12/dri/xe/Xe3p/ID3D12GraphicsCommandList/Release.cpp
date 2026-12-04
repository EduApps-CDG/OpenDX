// OpenDX DRI stub generator SHA-256: ae778db1fc356bc185ca514edb3f3a8f0383c074f219148991ba97542d09c01f
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12GraphicsCommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::Xe3p
