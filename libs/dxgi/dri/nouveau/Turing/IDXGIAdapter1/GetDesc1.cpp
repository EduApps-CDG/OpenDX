// OpenDX DRI stub generator SHA-256: 010bca5dae1c1a8d43c60668721eba1e5e2f0cff22e03e404a5ca1040a795be3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIAdapter1::GetDesc1. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc1(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC1 * stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter1_GetDesc1(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::nouveau::Turing
