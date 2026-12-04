// OpenDX DRI stub generator SHA-256: 2f320a1e003893bfc81cc85035c5df216487916d39d07f09355f2e89c027508f
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Ampere {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Turing::IDirect3DDevice9Stub::EndScene(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Ampere
