// OpenDX DRI stub generator SHA-256: dd276a3e8f46bee1b5a04380f5b34e542d69beccfa3c934e21ec62d3282cba35
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12CommandList::Release to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12CommandListStub::Release(native);
}

} // namespace odx::dri::d3d12::xe::Xe2
