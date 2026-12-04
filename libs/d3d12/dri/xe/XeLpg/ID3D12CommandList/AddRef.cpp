// OpenDX DRI stub generator SHA-256: ad8163bd4c4c9d8d254515243e53f0f835f9f956bcb2f783f8bd7c1f9ae18263
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12CommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeLpg
