// OpenDX DRI stub generator SHA-256: 3cfc17380829400c71932a39403d2f1b57f7bf02ac9ebcaf050241ac157b5622
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DDevice9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::Xe3p
