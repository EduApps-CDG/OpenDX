// OpenDX DRI stub generator SHA-256: cc31327513336fdece3b54a1262ab2a4642f3181c9f6a2ea203df030407afd8b
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DDevice9Stub::BeginScene(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
