// OpenDX DRI stub generator SHA-256: f94bed0cb08473923f762f09844f8883c5183d76fea470ebc5e83e6303091a6c
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DDevice9::Reset to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::odx::dri::NativeCall<HRESULT> native, D3DPRESENT_PARAMETERS * parameters) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DDevice9Stub::Reset(native, parameters);
}

} // namespace odx::dri::d3d9::xe::Xe3
