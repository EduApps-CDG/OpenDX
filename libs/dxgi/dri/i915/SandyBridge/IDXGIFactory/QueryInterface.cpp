// OpenDX DRI stub generator SHA-256: 1eecfcd40364cdedbc5b0a8ea0f25cc748518aa33d607dbf30322ba793c27d4d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIFactory::QueryInterface. */
HRESULT WINAPI IDXGIFactoryStub::QueryInterface(::IDXGIFactory& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
