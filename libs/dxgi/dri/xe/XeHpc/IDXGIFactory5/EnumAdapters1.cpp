// OpenDX DRI stub generator SHA-256: f96e3552a3c25e07bd2b9a853f59ccd76fb3efff03f015f31e6da53d67423582
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory5::EnumAdapters1 to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::EnumAdapters1(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory5Stub::EnumAdapters1(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeHpc
