// OpenDX DRI stub generator SHA-256: 00d27819e8aae66a46bfd6e3e647208ac11ff55dddc1ea7518af4b8d357d79ad
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIAdapter1::CheckInterfaceSupport to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::CheckInterfaceSupport(::IDXGIAdapter1& receiver, REFIID stubArg0, std::int64_t * stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIAdapter1Stub::CheckInterfaceSupport(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeHpg
