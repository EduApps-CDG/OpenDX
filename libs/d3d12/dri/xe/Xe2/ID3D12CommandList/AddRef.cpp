// OpenDX DRI stub generator SHA-256: c14f34f0fee6cf5d17356e3b801ee121924e017dd395fa364144e7a3eb17b82c
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::Xe2 {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeLpg::ID3D12CommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::Xe2
