// OpenDX DRI stub generator SHA-256: c9e21ed4b4acde5e81615bb62d3feef41bd1d2ae095866d2e0f94460d9b20ebe
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIFactory1::EnumAdapters. */
HRESULT WINAPI IDXGIFactory1Stub::EnumAdapters(::IDXGIFactory1& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory1_EnumAdapters(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Turing
