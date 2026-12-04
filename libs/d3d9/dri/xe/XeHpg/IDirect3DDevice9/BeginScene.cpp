// OpenDX DRI stub generator SHA-256: 2ab5cb3c8aced5c8c44db3e2b76eb7fe1fbd765174272bb18f7921018afc17ef
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3DDevice9Stub::BeginScene(native);
}

} // namespace odx::dri::d3d9::xe::XeHpg
