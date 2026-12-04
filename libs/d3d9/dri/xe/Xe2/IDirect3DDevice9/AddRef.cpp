// OpenDX DRI stub generator SHA-256: 2ce59762a6204cd60727dec750dd22040a06c4a262c4d6b3764dbd9846813982
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DDevice9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::Xe2
