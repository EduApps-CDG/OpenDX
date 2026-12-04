// OpenDX DRI stub generator SHA-256: dd2c6a1114e81f208968d77556ca22be4718e60d296641a9fce64c92a6c07781
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DBaseTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DBaseTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::i915::CannonLake
