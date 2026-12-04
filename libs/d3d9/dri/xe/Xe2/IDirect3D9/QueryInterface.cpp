// OpenDX DRI stub generator SHA-256: 192d120fc23374cba38697a3c8509d40fdb13a7afbe6c8ae84d1bbd1421138df
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe2 {

/** Delegates IDirect3D9::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID riid, void ** ppvObj) { //@stub
    return ::odx::dri::d3d9::xe::XeLpg::IDirect3D9Stub::QueryInterface(native, riid, ppvObj);
}

} // namespace odx::dri::d3d9::xe::Xe2
