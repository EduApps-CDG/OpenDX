// OpenDX DRI stub generator SHA-256: 915a25ccc7f4524b47b045267e3c53e82a1a8df47d4f50836eae000d54b7e3be
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIAdapter::GetDesc. */
HRESULT WINAPI IDXGIAdapterStub::GetDesc(::IDXGIAdapter& receiver, DXGI_ADAPTER_DESC * stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter_GetDesc(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
