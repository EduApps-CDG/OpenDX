// OpenDX DRI stub generator SHA-256: afe75073e756fe4a07a78eaf324040dc106b60f6c2c5133be063c10a593e53bd
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DDevice9::EndScene to the previous GPU generation. */
HRESULT WINAPI IDirect3DDevice9Stub::EndScene(::IDirect3DDevice9& receiver) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DDevice9Stub::EndScene(receiver);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
