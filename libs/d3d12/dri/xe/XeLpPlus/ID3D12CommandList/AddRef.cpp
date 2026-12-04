// OpenDX DRI stub generator SHA-256: 2ebc7f3ad40e1b9816e837d7111940bde4212ea1bfdc7f8b857474bf5cca8eab
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeLpPlus {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Gen12::ID3D12CommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeLpPlus
