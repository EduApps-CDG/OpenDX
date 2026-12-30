// OpenDX DRI stub generator SHA-256: 6c4b00450b49eed11b571366f558b1c70d76fd2f87b9af2f34e59868076795b9
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DSurface9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DSurface9Stub::Release(::IDirect3DSurface9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DSurface9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::CannonLake
