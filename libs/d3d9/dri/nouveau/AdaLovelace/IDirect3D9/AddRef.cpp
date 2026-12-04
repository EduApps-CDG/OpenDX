// OpenDX DRI stub generator SHA-256: d8e7f705c7b0c766f436c14b08f4e74418183623626c48cf69daba8e28e9493b
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3D9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3D9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
