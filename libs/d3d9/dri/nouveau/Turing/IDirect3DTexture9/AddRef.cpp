// OpenDX DRI stub generator SHA-256: 35afe157c740f2c29f92eff123e21de7c453fbddc837027fb67b69e0cd0bdbce
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3DTexture9::AddRef. */
unsigned long WINAPI IDirect3DTexture9Stub::AddRef(::IDirect3DTexture9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DTexture9_AddRef(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Turing
