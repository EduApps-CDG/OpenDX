// OpenDX DRI stub generator SHA-256: f8aed89b546c36a43e66d02f94783c81ed38a8198a0e62ab9c367f6818734226
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Skylake {

/** Delegates IDirect3DTexture9::QueryInterface to the previous GPU generation. */
HRESULT IDirect3DTexture9Stub::QueryInterface(::IDirect3DTexture9& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d9::i915::Broadwell::IDirect3DTexture9Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d9::i915::Skylake
