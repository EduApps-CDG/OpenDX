// OpenDX DRI stub generator SHA-256: 692a053ffceb6bae9cc5bdb7a74c0a85b3d4d8ace042f1a0c7b8d0cb24727e4f
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::CannonLake {

/** Delegates IDirect3DPixelShader9::Release to the previous GPU generation. */
unsigned long WINAPI IDirect3DPixelShader9Stub::Release(::IDirect3DPixelShader9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::Skylake::IDirect3DPixelShader9Stub::Release(receiver);
}

} // namespace odx::dri::d3d9::i915::CannonLake
