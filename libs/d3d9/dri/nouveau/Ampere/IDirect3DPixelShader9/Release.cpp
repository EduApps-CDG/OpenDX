// OpenDX DRI stub generator SHA-256: 5d38402da0fbf6dc783cfc0920f2748af6585176bc9658edb8ef548d56061f9e
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DPixelShader9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DPixelShader9Stub::Release(::IDirect3DPixelShader9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DPixelShader9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
