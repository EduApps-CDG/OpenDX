// OpenDX DRI stub generator SHA-256: 660adc9d71a49039fa653a619d2a58ae3ff2c0e2bef46500c8fbf4f65a055531
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3D9Stub::Release(native);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
