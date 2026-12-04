// OpenDX DRI stub generator SHA-256: 430d4b397a1e8e6b2c3039b6f37f610bcf4277bedd175790e0f8e1abdf8bb8ba
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIAdapter1::QueryInterface. */
HRESULT WINAPI IDXGIAdapter1Stub::QueryInterface(::IDXGIAdapter1& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter1_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Gen12
