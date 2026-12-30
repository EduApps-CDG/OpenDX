// OpenDX DRI stub generator SHA-256: 39183db2bfcdb81e7e9135910409ecc19b7b4a986e0c95c5b93dece52b5a7564
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::Blackwell {

/** Delegates IDirect3DSurface9::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDirect3DSurface9Stub::GetDesc(::IDirect3DSurface9& receiver, D3DSURFACE_DESC * description) { //@stub
    return ::odx::dri::d3d9::nouveau::AdaLovelace::IDirect3DSurface9Stub::GetDesc(receiver, description);
}

} // namespace odx::dri::d3d9::nouveau::Blackwell
