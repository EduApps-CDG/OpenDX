// OpenDX DRI stub generator SHA-256: 1bb17e18c2f582a3911ce8296b897c93546d1109eb665c6c38d41264b563e598
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIFactory1::EnumAdapters. */
HRESULT WINAPI IDXGIFactory1Stub::EnumAdapters(::IDXGIFactory1& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory1_EnumAdapters(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::Gen12
