// OpenDX DRI stub generator SHA-256: ac04b2bde51a001a04623ff56880ec299970555273c4f51387746a1926ec2cf9
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IvyBridge {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::odx::dri::NativeCall<HRESULT> native) { //@stub
    return ::odx::dri::d3d9::i915::SandyBridge::IDirect3DDevice9Stub::BeginScene(native);
}

} // namespace odx::dri::d3d9::i915::IvyBridge
