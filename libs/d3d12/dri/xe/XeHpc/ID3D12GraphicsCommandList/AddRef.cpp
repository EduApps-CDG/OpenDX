// OpenDX DRI stub generator SHA-256: 40b96ac85b12051b43d7438880a1fa1b4b92bdacbc97bdda50b8ed1a31dd096a
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12GraphicsCommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12GraphicsCommandListStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12GraphicsCommandListStub::AddRef(native);
}

} // namespace odx::dri::d3d12::xe::XeHpc
