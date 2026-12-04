// OpenDX DRI stub generator SHA-256: 5efe54ce42639df7528f00adec3a16583fec1548994f3ba1a051a85bacd253f0
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DDevice9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
