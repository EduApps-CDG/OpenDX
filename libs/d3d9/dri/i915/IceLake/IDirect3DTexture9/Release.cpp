// OpenDX DRI stub generator SHA-256: a70e2613a4c50324d760200ab41a4347ad48063b93af33177055b36fb25d5707
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DTexture9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DTexture9Stub::Release(::IDirect3DTexture9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DTexture9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::IceLake
