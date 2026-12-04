// OpenDX DRI stub generator SHA-256: 32b307ed44ad79ec299393811400bde5c75a0b69c576711631e00ceb9189624e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIAdapter1::QueryInterface. */
HRESULT WINAPI IDXGIAdapter1Stub::QueryInterface(::IDXGIAdapter1& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter1_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
