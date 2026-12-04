// OpenDX DRI stub generator SHA-256: 84a76446df2377fe27a51b8020a1859215fc54a6d3e14cbd9d5f7a986ce7fd17
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DBaseTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DBaseTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
