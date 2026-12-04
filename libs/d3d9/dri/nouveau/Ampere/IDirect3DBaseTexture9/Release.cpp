// OpenDX DRI stub generator SHA-256: c8bd538a5ccb86031da478c764988811339235ff1d0598faabc15ceb831828c2
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DBaseTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
