// OpenDX DRI stub generator SHA-256: c57686917b0867ed0a6fcee83a2bd3fa7d97b422d9c94b73de799e79d838f5b4
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12GraphicsCommandList::Close to the previous GPU generation. */
HRESULT ID3D12GraphicsCommandListStub::Close(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12GraphicsCommandListStub::Close(native);
}

} // namespace odx::dri::d3d12::xe::XeHpc
