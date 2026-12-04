// OpenDX DRI stub generator SHA-256: 273ae3ac0e9a8a54a9c334406cc47ff1434e3866d42ac465cac757b93a6386b9
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DDevice9::Reset to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::Reset(::odx::dri::NativeCall<HRESULT> native, D3DPRESENT_PARAMETERS * parameters) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DDevice9Stub::Reset(native, parameters);
}

} // namespace odx::dri::d3d9::xe::Xe2
