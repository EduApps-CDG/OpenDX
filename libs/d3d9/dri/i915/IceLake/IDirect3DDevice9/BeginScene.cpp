// OpenDX DRI stub generator SHA-256: df2636b94bd7a2ce3d4b29e8b431036fb3cb8eb2bbd0b0cd729ad4bd91c616aa
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DDevice9::BeginScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::BeginScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DDevice9Stub::BeginScene(receiver);
}

} // namespace odx::dri::d3d9::i915::IceLake
