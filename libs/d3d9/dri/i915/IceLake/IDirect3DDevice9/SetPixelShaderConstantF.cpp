// OpenDX DRI stub generator SHA-256: 37020e57c780f360c779b3879d79c888678eabcad085dcd91960119431e298fb
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::IceLake {

/** Delegates IDirect3DDevice9::SetPixelShaderConstantF to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetPixelShaderConstantF(::IDirect3DDevice9& receiver, unsigned int first, const float * values, unsigned int count) { //@stub
    return ::odx::dri::d3d9::i915::CannonLake::IDirect3DDevice9Stub::SetPixelShaderConstantF(receiver, first, values, count);
}

} // namespace odx::dri::d3d9::i915::IceLake
