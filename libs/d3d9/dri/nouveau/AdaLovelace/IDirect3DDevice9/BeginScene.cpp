// OpenDX DRI stub generator SHA-256: bae27a0114ba9b87440aed06185924a443280f1d770dd2d7d52122bd7d9281ac
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DDevice9Stub::BeginScene(native);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
