// OpenDX DRI stub generator SHA-256: e693958e123ced28da5ace00dd759206d06fd6a51562d065f94155863518ff0c
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DDevice9::SetFVF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::IDirect3DDevice9& receiver, unsigned long format) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DDevice9Stub::SetFVF(receiver, format);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
