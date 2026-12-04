// OpenDX DRI stub generator SHA-256: 31d1f8f3043c99b844a6b1b912e8dea094d07c8c6b377425e5c10fe680eac557
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory1Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::xe::XeHpc
