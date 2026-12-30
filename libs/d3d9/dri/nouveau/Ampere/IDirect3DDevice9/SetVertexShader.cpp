// OpenDX DRI stub generator SHA-256: 365d0456a763ab805165519586becfd201c30668906c4446b1fe65c0de1d0f8b
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DDevice9::SetVertexShader to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetVertexShader(::IDirect3DDevice9& receiver, IDirect3DVertexShader9 * shader) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DDevice9Stub::SetVertexShader(receiver, shader);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
