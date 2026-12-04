// OpenDX DRI stub generator SHA-256: eba71121ed2da7a42333cc840b65b96674313c7d231a3fea21931e9d02c90c0c
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DBaseTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DBaseTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::Xe3
