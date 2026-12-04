// OpenDX DRI stub generator SHA-256: 6c5fb11e14cb2bfbd9402314af6903e3517fcfa01815d5e75f216c39bf301292
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3D9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::xe::XeHpc
