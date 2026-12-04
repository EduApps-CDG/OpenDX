// OpenDX DRI stub generator SHA-256: aff06dac05c63954aa00944a98cf550b8ff2f3f479dd5ea56e8bb2ff38ef3867
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3D9::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID riid, void ** ppvObj) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3D9Stub::QueryInterface(native, riid, ppvObj);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
