// OpenDX DRI stub generator SHA-256: 68b6ab57c66150a7599840176c267a8d1975cba4757588bfc356cd6fc2b550c5
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12CommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
