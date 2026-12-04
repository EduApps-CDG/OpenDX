// OpenDX DRI stub generator SHA-256: e9b70aba9a69ea542abc494c9ab4a64840a50795ebde941ae99cd55acde333a2
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
