// OpenDX DRI stub generator SHA-256: b0ba21af28b8a3faf6a3272421cc8ecca1891e2449d2b9786da5f0355037ccdf
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DDevice9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::Xe3
