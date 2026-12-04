// OpenDX DRI stub generator SHA-256: 249514c2da1b43d1a24f8a3155e6da608ec3648b797bd8fe940007513f2749f8
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3D9::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID riid, void ** ppvObj) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3D9Stub::QueryInterface(native, riid, ppvObj);
}

} // namespace odx::dri::d3d9::i915::CannonLake
