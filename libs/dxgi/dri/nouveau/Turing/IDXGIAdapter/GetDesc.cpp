// OpenDX DRI stub generator SHA-256: a7a2489b155a50f4c5d13e4fba417a2cedc0ff6e12698097af70f4b7f5e87303
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIAdapter::GetDesc. */
HRESULT WINAPI IDXGIAdapterStub::GetDesc(::IDXGIAdapter& receiver, DXGI_ADAPTER_DESC * stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter_GetDesc(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::nouveau::Turing
