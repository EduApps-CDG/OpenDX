// OpenDX DRI stub generator SHA-256: cb13597a999c7acf7f8d4a44bb144e48ff7751b9dfea31d052316acef3195c00
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3D9::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::QueryInterface(::IDirect3D9& receiver, REFIID riid, void ** ppvObj) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3D9Stub::QueryInterface(receiver, riid, ppvObj);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
