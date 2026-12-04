// OpenDX DRI stub generator SHA-256: ba9da0cd5110fc113e4015b399537b450d9e62ec7eec9e29876f0ee5211b2f87
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12GraphicsCommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpc
