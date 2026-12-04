// OpenDX DRI stub generator SHA-256: 8c403db6ef94e63c832d99554f9496cdefa5567a0f145073839f9ee4c6c12cba
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DDevice9Stub::EndScene(native);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
