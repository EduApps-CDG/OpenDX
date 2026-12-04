// OpenDX DRI stub generator SHA-256: 6665042a349511a77fa6a7a039baa90265368b795337bcf41f3d3ae35915afd0
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3D9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::Xe2
