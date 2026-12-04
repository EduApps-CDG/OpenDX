// OpenDX DRI stub generator SHA-256: 567ec0d54cb686a84c79274e60561707376adb5fe244b8e8d7d50e820d9575c2
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::BeginScene(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
