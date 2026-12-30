// OpenDX DRI stub generator SHA-256: 5927c80be6eebed7b72279f6b483366cc1b1925fc0c4e688f280dd348cdd1aa0
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DPixelShader9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DPixelShader9Stub::Release(::IDirect3DPixelShader9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DPixelShader9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
