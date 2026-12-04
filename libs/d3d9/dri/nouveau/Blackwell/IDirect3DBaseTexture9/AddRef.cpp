// OpenDX DRI stub generator SHA-256: 7e52085e328e7e7db0f00f01cfee55de52f78692b04090f26f0cf74acd9121fa
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DBaseTexture9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DBaseTexture9Stub::AddRef(native);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
