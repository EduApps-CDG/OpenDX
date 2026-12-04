// OpenDX DRI stub generator SHA-256: 3ddaee36bdf7583b2cef754ebcd579e4427946523443beaf7e88c8e1ad50c644
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DDevice9Stub::BeginScene(native);
}

} // namespace odx::dri::d3d9::xe::Xe3
