// OpenDX DRI stub generator SHA-256: 215fedfb54524bab03a8d0076347be4c9dd2f153fad5092faee3932885762491
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3DDevice9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
