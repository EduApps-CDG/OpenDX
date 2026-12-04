// OpenDX DRI stub generator SHA-256: 40ac46f8c389d3e6756e066b6b233921ac268fae737f779032047e6f9432406f
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory5::EnumAdapters to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::EnumAdapters(::IDXGIFactory5& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory5Stub::EnumAdapters(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeHpg
