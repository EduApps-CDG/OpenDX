// OpenDX DRI stub generator SHA-256: faca342f714f4cd0b68ae111ce1bd1752dae29f2467794241490e94d7e4e1e40
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory5Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::xe::XeHpc
