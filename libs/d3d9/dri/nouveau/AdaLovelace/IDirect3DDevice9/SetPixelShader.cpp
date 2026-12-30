// OpenDX DRI stub generator SHA-256: c950b018094ff4adc23782f8ac35bc66af8d1c16aaaffff4eacbbfa9c8005574
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DDevice9::SetPixelShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShader(::IDirect3DDevice9& receiver, IDirect3DPixelShader9 * shader) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DDevice9Stub::SetPixelShader(receiver, shader);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
