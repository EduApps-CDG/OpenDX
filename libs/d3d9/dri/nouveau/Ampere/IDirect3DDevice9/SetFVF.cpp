// OpenDX DRI stub generator SHA-256: 936c63400707e5a04c3e198e94d40314f9dc51b9dd56eaa6ca6782acc11456a8
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DDevice9::SetFVF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::odx::dri::NativeCall<HRESULT> native, unsigned long format) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DDevice9Stub::SetFVF(native, format);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
