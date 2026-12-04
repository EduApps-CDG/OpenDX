// OpenDX DRI stub generator SHA-256: cf1806996278d961a2ada7c3aa5cb5b24bb13eed833011e77d02400caf49579b
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DBaseTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DBaseTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
