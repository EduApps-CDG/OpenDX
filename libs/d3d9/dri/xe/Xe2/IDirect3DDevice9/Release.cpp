// OpenDX DRI stub generator SHA-256: 90071cf6f2afc868ceba5bcc20fc9b3393eefe9e76ede258921ea86e9a369bd4
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3DDevice9Stub::Release(native);
}

} // namespace odx::dri::d3d9::xe::Xe2
