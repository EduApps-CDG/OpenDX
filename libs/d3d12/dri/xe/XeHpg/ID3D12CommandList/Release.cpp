// OpenDX DRI stub generator SHA-256: 265cadb3754f5d66d5eefc726e883fb0c63ae6822dc1bbcb5a1dbc0e293b3d20
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpg {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpPlus::ID3D12CommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeHpg
