// OpenDX DRI stub generator SHA-256: e03c25929af84252ea4bc5669960e82513986616b9d16c5536450427ef57fded
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::i915::SandyBridge {

/** Uses the shared native implementation of IDirect3DBaseTexture9::AddRef. */
unsigned long WINAPI IDirect3DBaseTexture9Stub::AddRef(::IDirect3DBaseTexture9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DBaseTexture9_AddRef(receiver);
}

} // namespace odx::dri::d3d9::i915::SandyBridge
