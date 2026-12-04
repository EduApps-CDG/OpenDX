// OpenDX DRI stub generator SHA-256: d61eff95cc30888e8bbeabf973b38f9da53c2bce6425823435d14a6907c1fbf5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIFactory4::GetParent. */
HRESULT WINAPI IDXGIFactory4Stub::GetParent(::IDXGIFactory4& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory4_GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Gen12
