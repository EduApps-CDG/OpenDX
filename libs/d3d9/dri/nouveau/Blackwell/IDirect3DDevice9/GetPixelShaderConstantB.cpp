// OpenDX DRI stub generator SHA-256: 959643bcfb4f8594d04aaeecdb7c4c0906a8f1689af3bb2c5f846844ffc19072
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DDevice9::GetPixelShaderConstantB to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShaderConstantB(::IDirect3DDevice9& receiver, unsigned int first, bool * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DDevice9Stub::GetPixelShaderConstantB(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
