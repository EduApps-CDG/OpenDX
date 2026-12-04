// OpenDX DRI stub generator SHA-256: c3aad0a283a6fc9f66ffb6614b80cc5c98075db40bd915119fd87db8644a4f03
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3D9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::XeHpg
