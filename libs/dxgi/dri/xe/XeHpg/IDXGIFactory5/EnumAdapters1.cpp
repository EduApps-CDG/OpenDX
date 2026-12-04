// OpenDX DRI stub generator SHA-256: ea0dcabe5889a4567cf443c4fcf76166aac170055160193a22b8e0efe9596370
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory5::EnumAdapters1 to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::EnumAdapters1(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory5Stub::EnumAdapters1(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeHpg
