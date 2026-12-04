// OpenDX DRI stub generator SHA-256: 376b242cc8a143404491f8919da032e7526d712c90db6bcc7f9a73036673d01b
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIAdapter1::GetDesc to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::GetDesc(::odx::dri::NativeCall<HRESULT> native, DXGI_ADAPTER_DESC * stubArg0) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIAdapter1Stub::GetDesc(native, stubArg0);
}

} // namespace odx::dri::dxgi::xe::XeHpg
