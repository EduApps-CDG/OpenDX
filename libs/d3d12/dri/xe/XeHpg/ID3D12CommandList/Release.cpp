// OpenDX DRI stub generator SHA-256: e341a5f72108566f59e072e14de6bcd3323471f7ad4b47826b3be789e2067630
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12CommandListStub::Release(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpg
