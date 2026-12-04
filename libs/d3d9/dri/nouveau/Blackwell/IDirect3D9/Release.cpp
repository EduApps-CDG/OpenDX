// OpenDX DRI stub generator SHA-256: d55a53d585c093e485d5ae1bbf3dbdf7c761e29f84f92a2fce81223530fb2149
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3D9Stub::Release(native);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
