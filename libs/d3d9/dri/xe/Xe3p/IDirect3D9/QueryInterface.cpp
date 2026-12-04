// OpenDX DRI stub generator SHA-256: 5f0b98646c82214750a2f1bf5598641b9205d5d4c809e99313f71af837b8e42a
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3D9::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID riid, void ** ppvObj) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3D9Stub::QueryInterface(native, riid, ppvObj);
}

} // namespace odx::dri::d3d9::xe::Xe3p
