// OpenDX DRI stub generator SHA-256: d4264a286e40f7833634d77b8147df79459f8865c7490563e71f6fb36b5e78e0
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3D9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
