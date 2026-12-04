// OpenDX DRI stub generator SHA-256: 917a263281e360f82525241e5fa224d3caf31ea9a2f850d9f17a8bc9e30b5abe
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGISwapChain3::QueryInterface. */
HRESULT WINAPI IDXGISwapChain3Stub::QueryInterface(::IDXGISwapChain3& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Gen12
