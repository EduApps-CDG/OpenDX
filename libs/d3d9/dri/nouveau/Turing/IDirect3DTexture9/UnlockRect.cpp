// OpenDX DRI stub generator SHA-256: fa01e739869d0d40a8a4b5aa591d5fa7344d45ff86b0facfb2cde743c82e932f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::nouveau::Turing {

/** Uses the shared native implementation of IDirect3DTexture9::UnlockRect. */
HRESULT WINAPI IDirect3DTexture9Stub::UnlockRect(::IDirect3DTexture9& receiver, unsigned int level) {
    return ::odx::dri::d3d9::native::Access::IDirect3DTexture9_UnlockRect(receiver, level);
}

} // namespace odx::dri::d3d9::nouveau::Turing
