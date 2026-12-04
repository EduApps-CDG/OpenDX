// OpenDX DRI stub generator SHA-256: 5d02731f6b4537a4ac0fd8c63f3ddb2a666021a3d4968ddaab48d1ddcc8b4cce
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3D9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::XeLpg
