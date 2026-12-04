// OpenDX DRI stub generator SHA-256: 37b49c633490633190a811d28d9aa4d26278fe4d50ffaa3bccbabe8e153c2402
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIFactory::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIFactoryStub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
