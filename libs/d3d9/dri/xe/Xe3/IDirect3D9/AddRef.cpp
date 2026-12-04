// OpenDX DRI stub generator SHA-256: 28e99cb335c3eb36c15aa05880cb07e358a1b09b6d7f161539e5788ad1915650
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3D9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::Xe3
