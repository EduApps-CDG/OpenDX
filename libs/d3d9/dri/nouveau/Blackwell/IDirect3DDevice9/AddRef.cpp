// OpenDX DRI stub generator SHA-256: 5aeedfec299c44d9e3d7e4c0a3398416262ab8820fba339239932ed24ef72124
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DDevice9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
