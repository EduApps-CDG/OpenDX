// OpenDX DRI stub generator SHA-256: 32238e347586faf9d763a1baf888cd1839ba047ce7b03baf0e65c21202e75b6c
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpg {

/** Delegates ID3D12CommandQueue::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandQueueStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpc::ID3D12CommandQueueStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeLpg
