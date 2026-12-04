// OpenDX DRI stub generator SHA-256: 0aeaaa8e672f4f42da10e7dcf824830702c26e518435462b3d40efafaf0b9b70
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3p {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::xe::Xe3::IDirect3DDevice9Stub::EndScene(receiver);
}

} // namespace odx::dri::d3d9::xe::Xe3p
