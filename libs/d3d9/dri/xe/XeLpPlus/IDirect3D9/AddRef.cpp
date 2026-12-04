// OpenDX DRI stub generator SHA-256: 959272943f0d1ff00587ffe379f6c9d4983512ed37038cc9780dd591998b590c
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3D9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
