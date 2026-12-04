// OpenDX DRI stub generator SHA-256: d41ea8276a48ce164ca0a80c7c6d582ac1f4d26a066657393199d9163eb37f6d
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12CommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeLpg
