// OpenDX DRI stub generator SHA-256: 00f4733aab4ddf6fe247034e2a599c7232b16b565b3015459f0366787e574a15
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DDevice9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::Xe3p
