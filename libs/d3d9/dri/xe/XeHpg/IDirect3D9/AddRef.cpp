// OpenDX DRI stub generator SHA-256: 184b90511a977fa5e82ed59a5adc2c87d950e9929bce0253359739fcbec1e989
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3D9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::XeHpg
