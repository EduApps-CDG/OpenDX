// OpenDX DRI stub generator SHA-256: c30472550526786fda3bc215efe9befb32ecba15d7b7775d1dcf9f3e12e9b5ba
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIFactory1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::xe::XeHpc
