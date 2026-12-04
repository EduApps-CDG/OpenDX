// OpenDX DRI stub generator SHA-256: 5c779b9fab245348c531d4a507f266b19834f818c3baccadbbe6d520f90fc585
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::SetFVF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::odx::dri::NativeCall<HRESULT> native, unsigned long format) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::SetFVF(native, format);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
