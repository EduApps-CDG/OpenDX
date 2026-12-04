// OpenDX DRI stub generator SHA-256: b5b2b185d2e3fb2a29f9556a177538c214c3261d5ab728b55bbf541aa70d49f9
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3D9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
