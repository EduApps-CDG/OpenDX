// OpenDX DRI stub generator SHA-256: ef693039ac33a5388472567fa1279c486aa5c9c21f7e123f4f127334151eb946
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGISwapChain3::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::QueryInterface(::IDXGISwapChain3& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGISwapChain3Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeHpc
