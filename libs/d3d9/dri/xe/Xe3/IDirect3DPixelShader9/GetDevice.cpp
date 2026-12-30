// OpenDX DRI stub generator SHA-256: 72de193d84838d25d0888cdb79591282105110104007d28581efb9fd17ca68cb
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3DPixelShader9::GetDevice to the previous GPU generation. */
HRESULT WINAPI IDirect3DPixelShader9Stub::GetDevice(::IDirect3DPixelShader9& receiver, IDirect3DDevice9 ** device) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3DPixelShader9Stub::GetDevice(receiver, device);
}

} // namespace odx::dri::d3d9::xe::Xe3
