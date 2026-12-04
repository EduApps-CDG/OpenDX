// OpenDX DRI stub generator SHA-256: 9ec78ea356c9d7622fd58fce12f7c3d0498536556daebaab44b602434f64c61d
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DDevice9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::Release(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DDevice9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
