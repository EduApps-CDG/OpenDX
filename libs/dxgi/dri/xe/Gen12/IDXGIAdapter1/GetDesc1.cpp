// OpenDX DRI stub generator SHA-256: d321fe870fb8177fa5454b963d0551a80a4d309b83b49716313a51626615937e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIAdapter1::GetDesc1. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc1(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC1 * stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter1_GetDesc1(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::xe::Gen12
