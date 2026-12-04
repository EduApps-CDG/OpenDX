// OpenDX DRI stub generator SHA-256: a08c1da03cdd0c1b82ad62d9775bc9f79dd1a17700eea08d6afe2f3ea0926d5a
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DDevice9::Reset to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::odx::dri::NativeCall<HRESULT> native, D3DPRESENT_PARAMETERS * parameters) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DDevice9Stub::Reset(native, parameters);
}

} // namespace odx::dri::d3d9::xe::XeLpg
