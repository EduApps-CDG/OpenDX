// OpenDX DRI stub generator SHA-256: 2eb4974b9fc486ba96287f3a17ab8472132bd2fb69f10d5b9f9768bb6807d8f1
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DPixelShader9::executable to the previous GPU generation. */
const D3D9PixelShaderExecutable * IDirect3DPixelShader9Stub::executable(::IDirect3DPixelShader9& receiver) const { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DPixelShader9Stub::executable(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
