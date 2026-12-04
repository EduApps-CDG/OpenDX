// OpenDX DRI stub generator SHA-256: 5e05f93ef9f642db3eb57acb6fb0300fca17264411a2e4380594cf388cddf0ce
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3D9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3D9Stub::Release(::IDirect3D9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3D9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
