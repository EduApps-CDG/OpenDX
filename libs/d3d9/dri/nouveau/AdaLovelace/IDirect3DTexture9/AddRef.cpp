// OpenDX DRI stub generator SHA-256: 94c3a0d737fb3def9791dd054a52b256ba635b58a93ba2def6f5953372ef0d8a
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
