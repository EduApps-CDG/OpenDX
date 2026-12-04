// OpenDX DRI stub generator SHA-256: e00812bc23bde2ca11af35608a51c0927ea1fa7cf71d4429c90341625f1e5c26
#include "../declarations.hpp"

namespace odx::dri::d3d12::xe::XeHpc {

/** Delegates ID3D12GraphicsCommandList::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D12GraphicsCommandListStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d12::xe::XeHpg::ID3D12GraphicsCommandListStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d12::xe::XeHpc
