// OpenDX DRI stub generator SHA-256: e72967d53dfe61dd1952e07d537db0028dc3766b5c17cdc633569893d34e4208
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DDevice9::SetFVF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::IDirect3DDevice9& receiver, unsigned long format) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DDevice9Stub::SetFVF(receiver, format);
}

} // namespace odx::dri::d3d9::xe::XeHpc
