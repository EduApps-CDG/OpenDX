// OpenDX DRI stub generator SHA-256: 933db868cf8effb8f5766efc45a9bc851102dd1e6c86688144bcf29bf4f1b132
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DDevice9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::XeLpg
