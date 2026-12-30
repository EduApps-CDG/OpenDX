// OpenDX DRI stub generator SHA-256: 4256b7ffa3827698fb1dea015ac9e4a319f78094e0b878786b3f9e36ed3dbef6
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DSurface9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DSurface9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
