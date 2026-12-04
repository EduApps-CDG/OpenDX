// OpenDX DRI stub generator SHA-256: ef42638873e9138607f4603bfe10dd30ff38e939ad35c8872d889d782bf6ad53
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DDevice9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::XeHpc
