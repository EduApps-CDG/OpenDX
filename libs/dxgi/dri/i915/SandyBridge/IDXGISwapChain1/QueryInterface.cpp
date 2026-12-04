// OpenDX DRI stub generator SHA-256: d8c41bb665d14d3d480d9906d033d79e1187d8434accc25ea8407fe4bb5d5d83
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGISwapChain1::QueryInterface. */
HRESULT WINAPI IDXGISwapChain1Stub::QueryInterface(::IDXGISwapChain1& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
