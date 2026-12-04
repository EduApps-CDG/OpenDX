// OpenDX DRI stub generator SHA-256: 020ddb5026546df373111c56518fb31abda9434e2f5e840b520b1039bec8fd3a
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIFactory5::CreateSoftwareAdapter to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::CreateSoftwareAdapter(::odx::dri::NativeCall<HRESULT> native, void * stubArg0, IDXGIAdapter ** stubArg1) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIFactory5Stub::CreateSoftwareAdapter(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::xe::XeHpg
