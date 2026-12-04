// OpenDX DRI stub generator SHA-256: 2920fc71f7c85127e2b86df7f6374b419e09155744a310da5b8b3b0b2248af59
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DDevice9Stub::EndScene(native);
}

} // namespace odx::dri::d3d9::xe::XeLpg
