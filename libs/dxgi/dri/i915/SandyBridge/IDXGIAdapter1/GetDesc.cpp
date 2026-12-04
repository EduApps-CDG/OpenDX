// OpenDX DRI stub generator SHA-256: 0aba5a9329fe092e3525c446d6b9a86cd184f4766ca0a97fc451950af5230852
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIAdapter1::GetDesc. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC * stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter1_GetDesc(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
