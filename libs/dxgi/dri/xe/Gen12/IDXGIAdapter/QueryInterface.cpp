// OpenDX DRI stub generator SHA-256: 8cc33780817b984652ac22132d5a6ee49fa33d7983737928b58a094b925d44ad
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIAdapter::QueryInterface. */
HRESULT WINAPI IDXGIAdapterStub::QueryInterface(::IDXGIAdapter& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Gen12
