// OpenDX DRI stub generator SHA-256: 80b425f9ef51d952b0495b07f6d86ee80bf10cfa5f922a75d753bbf50eecce57
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3D9Stub::Release(native);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
