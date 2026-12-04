// OpenDX DRI stub generator SHA-256: 1e3820cd2f7120a289e2c12693331cc6c939a3ffd31209b962950e0fc4d65382
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DDevice9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpg
