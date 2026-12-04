// OpenDX DRI stub generator SHA-256: db0d87611bc1d334cb0d2e7fbf5a03e027e6c6c5fbe5b7043e260548062e5594
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DDevice9::SetFVF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::odx::dri::NativeCall<HRESULT> native, unsigned long format) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DDevice9Stub::SetFVF(native, format);
}

} // namespace odx::dri::d3d9::xe::Xe3
