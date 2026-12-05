// OpenDX DRI stub generator SHA-256: 0c028c99b03339ce3fac6bf7c37741b104a408b5a44cfb6c99e66c57dafcfc9f
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::XeHpg {

/** Delegates IDirect3D9::GetDeviceCaps to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::GetDeviceCaps(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DCAPS9 * caps) { //@stub
    return ::odx::dri::d3d9::xe::XeLpPlus::IDirect3D9Stub::GetDeviceCaps(receiver, adapter, type, caps);
}

} // namespace odx::dri::d3d9::xe::XeHpg
