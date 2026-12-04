// OpenDX DRI stub generator SHA-256: 69158974e5661d1f99aea11a6a059c4c8daf7ab9b01a68bbd8250701e6f13cde
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGISwapChain3::GetBuffer. */
HRESULT WINAPI IDXGISwapChain3Stub::GetBuffer(::IDXGISwapChain3& receiver, unsigned int index, REFIID iid, void ** output) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_GetBuffer(receiver, index, iid, output);
}

} // namespace odx::dri::dxgi::xe::Gen12
