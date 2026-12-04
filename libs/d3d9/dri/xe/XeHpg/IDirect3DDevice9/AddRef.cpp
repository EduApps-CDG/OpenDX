// OpenDX DRI stub generator SHA-256: 381545bd08fe8d83225f90733590b6e46a51d8affe3ce265f23b90fa6abfa9a1
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3DDevice9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::XeHpg
