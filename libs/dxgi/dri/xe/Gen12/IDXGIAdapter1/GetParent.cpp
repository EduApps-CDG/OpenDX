// OpenDX DRI stub generator SHA-256: 550a80d5d79552685d940cf30a2594c086bdd1fce5e13bbaed913de9f5369d80
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIAdapter1::GetParent. */
HRESULT WINAPI IDXGIAdapter1Stub::GetParent(::IDXGIAdapter1& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter1_GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Gen12
