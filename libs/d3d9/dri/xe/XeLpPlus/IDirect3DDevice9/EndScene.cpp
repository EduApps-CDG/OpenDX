// OpenDX DRI stub generator SHA-256: 9e330da458687295717941eeb6de15b7000366ed7586f5222df12a1978d8b0c2
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeLpPlus {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Gen12::IDirect3DDevice9Stub::EndScene(receiver);
}

} // namespace odx::dri::d3d9::xe::XeLpPlus
