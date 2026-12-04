// OpenDX DRI stub generator SHA-256: 8a3205868d2e37fb3282e7670fdd44937516cbc7161c29f66a8d0f89a1593e3c
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory4Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::xe::XeHpg
