// OpenDX DRI stub generator SHA-256: 65bfb96b1f1b5a3be4a035e94a46025c1fdf412106464bfec6279a1972668a3a
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory5Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::xe::XeHpg
