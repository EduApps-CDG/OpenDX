// OpenDX DRI stub generator SHA-256: 5118849a77fe423ef37f1504257a09586e1ff12cad314f9b013096297f073056
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIAdapter::GetDesc. */
HRESULT WINAPI IDXGIAdapterStub::GetDesc(::IDXGIAdapter& receiver, DXGI_ADAPTER_DESC * stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter_GetDesc(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::xe::Gen12
