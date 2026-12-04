// OpenDX DRI stub generator SHA-256: 4569da8ab963d16422f53246a750b08331148ae1992f88134da5504eb608bc0e
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12CommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeHpc
