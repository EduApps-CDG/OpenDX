// OpenDX DRI stub generator SHA-256: bc461c90c8f5dfe38608ed9d4750e284022e4fa57ec48f3660c5e7246bbac19b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::xe::Gen12 {

/** Uses the shared native implementation of IDirect3D9::QueryInterface. */
HRESULT WINAPI IDirect3D9Stub::QueryInterface(::IDirect3D9& receiver, REFIID riid, void ** ppvObj) {
    return ::odx::dri::d3d9::native::Access::IDirect3D9_QueryInterface(receiver, riid, ppvObj);
}

} // namespace odx::dri::d3d9::xe::Gen12
