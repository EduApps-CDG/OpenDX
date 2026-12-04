// OpenDX DRI stub generator SHA-256: 4bba2e0a1f892ad91d8cc7b9f250212a2eaba4134b1d52dc16ca158c156bfaec
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpg {

/** Delegates IDirect3DTexture9::QueryInterface to the previous GPU generation. */
HRESULT IDirect3DTexture9Stub::QueryInterface(::IDirect3DTexture9& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d9::xe::XeHpc::IDirect3DTexture9Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d9::xe::XeLpg
