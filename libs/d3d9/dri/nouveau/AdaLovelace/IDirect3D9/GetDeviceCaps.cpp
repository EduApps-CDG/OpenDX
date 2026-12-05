// OpenDX DRI stub generator SHA-256: b6a431595830cc2c1c9dbf10f26b307e5e004248e771ad0bc785f6bbed52775a
#include "../declarations.hpp"

namespace odx::dri::d3d9::nouveau::AdaLovelace {

/** Delegates IDirect3D9::GetDeviceCaps to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::GetDeviceCaps(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DCAPS9 * caps) { //@stub
    return ::odx::dri::d3d9::nouveau::Ampere::IDirect3D9Stub::GetDeviceCaps(receiver, adapter, type, caps);
}

} // namespace odx::dri::d3d9::nouveau::AdaLovelace
