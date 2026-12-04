// OpenDX DRI stub generator SHA-256: 0c89dea08adbf115e6fdb303ab23840821cde227927bf0e0589c9fbbc7511ff7
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory4Stub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeHpc
