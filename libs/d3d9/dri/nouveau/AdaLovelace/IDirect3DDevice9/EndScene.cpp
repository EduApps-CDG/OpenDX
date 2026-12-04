// OpenDX DRI stub generator SHA-256: d594c5cb7daa7e1895a9583aca1d43f89c7054c84306bd362a7d5a5ff02057b3
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DDevice9Stub::EndScene(native);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
