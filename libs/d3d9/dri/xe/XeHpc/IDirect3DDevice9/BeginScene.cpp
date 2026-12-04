// OpenDX DRI stub generator SHA-256: 79f52a78914feb435bf3d4850cf0b125455cbf8acdb34d935ba43076cabaa3bf
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpc {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::XeHpg::IDirect3DDevice9Stub::BeginScene(receiver);
}

} // namespace odx::dri::d3d9::xe::XeHpc
