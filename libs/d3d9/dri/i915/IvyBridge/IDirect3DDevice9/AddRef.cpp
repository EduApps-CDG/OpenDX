// OpenDX DRI stub generator SHA-256: 38f61f4cf84e36f677603f09f4a89583266f0e23b0789f4c4d5be7b50e23c170
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DDevice9::AddRef to the previous GPU generation. */
unsigned long WINAPI IDirect3DDevice9Stub::AddRef(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DDevice9Stub::AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
