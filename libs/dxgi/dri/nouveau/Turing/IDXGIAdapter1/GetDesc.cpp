// OpenDX DRI stub generator SHA-256: e446f354f4f685872ffdc1e9360765af355d3577037e64e958a1c1022719cc56
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIAdapter1::GetDesc. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC * stubArg0) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter1_GetDesc(receiver, stubArg0);
}

} // namespace odx::dri::dxgi::nouveau::Turing
