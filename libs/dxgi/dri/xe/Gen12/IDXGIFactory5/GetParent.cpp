// OpenDX DRI stub generator SHA-256: d1f5ab8693e2d5f01467ce6226057a1574f77402bac74cd73150389611ad8d9e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIFactory5::GetParent. */
HRESULT WINAPI IDXGIFactory5Stub::GetParent(::IDXGIFactory5& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_GetParent(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Gen12
