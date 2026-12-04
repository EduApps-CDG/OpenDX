// OpenDX DRI stub generator SHA-256: 94d33e9df17f5c0c4766761974bdd325398b3e5963b2b4129dad258c28ffaab1
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12GraphicsCommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::Release(::ID3D12GraphicsCommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12GraphicsCommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpg
