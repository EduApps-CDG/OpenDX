// OpenDX DRI stub generator SHA-256: 5afcbb21ed848929e5ecf2b4223a8806aa1b72725ed2ab33124b75fed3fb92e3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIFactory4::GetParent. */
HRESULT WINAPI IDXGIFactory4Stub::GetParent(::IDXGIFactory4& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory4_GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Turing
