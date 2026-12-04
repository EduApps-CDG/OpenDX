// OpenDX DRI stub generator SHA-256: f37b29d542c9e13b5e7899f762d4fb08f60155b016c03125c1382668d17e9ac9
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12CommandList::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D12CommandListStub::AddRef(::ID3D12CommandList& receiver) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12CommandListStub::AddRef(receiver);
}

} // namespace odx::dri::d3d12::xe::XeHpc
