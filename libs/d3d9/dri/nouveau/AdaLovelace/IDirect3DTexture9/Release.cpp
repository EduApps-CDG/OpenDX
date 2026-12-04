// OpenDX DRI stub generator SHA-256: ac69501c420f35138c8e3456cdc0745671a3f2bbeb1c9d92dc319cbc6f029598
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DTexture9Stub::Release(native);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
