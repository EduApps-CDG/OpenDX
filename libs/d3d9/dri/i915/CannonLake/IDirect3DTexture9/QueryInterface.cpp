// OpenDX DRI stub generator SHA-256: c4fdfe3a0893d9001d732b600736e73fd5dc4c39a3b0c2f6a499ae47505d5f98
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DTexture9::QueryInterface to the previous GPU generation. */
HRESULT IDirect3DTexture9Stub::QueryInterface(::IDirect3DTexture9& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DTexture9Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d9::i915::CannonLake
