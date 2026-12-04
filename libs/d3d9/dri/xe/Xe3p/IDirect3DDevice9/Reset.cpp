// OpenDX DRI stub generator SHA-256: 5dc853bfa54052769c0b6711d6d60d48416054fb3b821c8700066d851739be13
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DDevice9::Reset to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::odx::dri::NativeCall<HRESULT> native, D3DPRESENT_PARAMETERS * parameters) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DDevice9Stub::Reset(native, parameters);
}

} // namespace odx::dri::d3d9::xe::Xe3p
