// OpenDX DRI stub generator SHA-256: f9dcce3b57ebe4477b9ca0f7bbc2cb22c6486d5129ad29abb6d91d61eeefe232
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3DDevice9::SetFVF. */
HRESULT WINAPI IDirect3DDevice9Stub::SetFVF(::IDirect3DDevice9& receiver, unsigned long format) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_SetFVF(receiver, format);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
