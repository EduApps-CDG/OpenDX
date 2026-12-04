// OpenDX DRI stub generator SHA-256: 259d0faa075c759f5ebd2f94ba124dcfeb2a86e2644baba2ad46b564a86f9515
#include "../declarations.hpp"

namespace odx::dri::d3d9::xe::Xe3 {

/** Delegates IDirect3D9::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDirect3D9Stub::QueryInterface(::IDirect3D9& receiver, REFIID riid, void ** ppvObj) { //@stub
    return ::odx::dri::d3d9::xe::Xe2::IDirect3D9Stub::QueryInterface(receiver, riid, ppvObj);
}

} // namespace odx::dri::d3d9::xe::Xe3
