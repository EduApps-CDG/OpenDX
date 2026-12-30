// OpenDX DRI stub generator SHA-256: f9098633fe0ea7708f0d4e89b1b284b5160f94559900df6d228d2a0832371e4e
#include "../declarations.hpp"

namespace odx::dri::d3d9::i915::Haswell {

/** Delegates IDirect3DPixelShader9::GetFunction to the previous GPU generation. */
HRESULT WINAPI IDirect3DPixelShader9Stub::GetFunction(::IDirect3DPixelShader9& receiver, void * data, unsigned int * size) { //@stub
    return ::odx::dri::d3d9::i915::IvyBridge::IDirect3DPixelShader9Stub::GetFunction(receiver, data, size);
}

} // namespace odx::dri::d3d9::i915::Haswell
