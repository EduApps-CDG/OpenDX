// OpenDX DRI stub generator SHA-256: 0b13aea9050f9027d93ddd66a5fb7ae72f5006ffa3d5dd7940f732362a36deaf
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIFactory5::QueryInterface. */
HRESULT WINAPI IDXGIFactory5Stub::QueryInterface(::IDXGIFactory5& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Turing
