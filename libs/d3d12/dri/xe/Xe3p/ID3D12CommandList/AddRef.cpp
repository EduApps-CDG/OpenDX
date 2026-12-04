// OpenDX DRI stub generator SHA-256: 67412ed03d5115658d8d9dc6a88f54e3399c678d64e4f8c6b3881104d547d7f7
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe3p {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::Xe3::ID3D12CommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe3p
