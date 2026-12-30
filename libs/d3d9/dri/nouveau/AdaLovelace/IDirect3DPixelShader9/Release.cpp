// OpenDX DRI stub generator SHA-256: a5754b9055212f0dff3d5efaebc7ca6979347fc165bffaff46266ca70924380f
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DPixelShader9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DPixelShader9Stub::Release(::IDirect3DPixelShader9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DPixelShader9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
