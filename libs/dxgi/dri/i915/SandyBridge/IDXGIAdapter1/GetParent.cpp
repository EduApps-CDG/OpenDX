// OpenDX DRI stub generator SHA-256: 9e1c6b0aec0a91bac5a090733572b22001aa5162c3ae74b6b45fb826f45f2832
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIAdapter1::GetParent. */
HRESULT WINAPI IDXGIAdapter1Stub::GetParent(::IDXGIAdapter1& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter1_GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
