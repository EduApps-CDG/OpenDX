// OpenDX DRI stub generator SHA-256: fe0c445f3462d363fa943291f7e04e962ba370cdb3bcef798bd974094a959241
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DDevice9::SetFVF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::odx::dri::NativeCall<HRESULT> native, unsigned long format) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DDevice9Stub::SetFVF(native, format);
}

} // namespace odx::dri::d3d9::xe::Xe3p
