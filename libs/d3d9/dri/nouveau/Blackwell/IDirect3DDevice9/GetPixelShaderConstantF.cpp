// OpenDX DRI stub generator SHA-256: 91002f91769e67805a86d84d2632ca887b7f941f59c1f9befec047925893de4f
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DDevice9::GetPixelShaderConstantF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::GetPixelShaderConstantF(::IDirect3DDevice9& receiver, unsigned int first, float * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DDevice9Stub::GetPixelShaderConstantF(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
