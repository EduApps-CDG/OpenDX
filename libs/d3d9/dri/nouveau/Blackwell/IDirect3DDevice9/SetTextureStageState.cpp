// OpenDX DRI stub generator SHA-256: c2bd986e74f630c360e42f76cc7d91c805b23f0a2081b94a80c87d30a3185ae0
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DDevice9::SetTextureStageState to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::SetTextureStageState(::odx::dri::NativeCall<HRESULT> native, unsigned long stage, D3DTEXTURESTAGESTATETYPE state, unsigned long value) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DDevice9Stub::SetTextureStageState(native, stage, state, value);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
