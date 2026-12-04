// OpenDX DRI stub generator SHA-256: 0adb0eb98aa15906a29acac4e8474a6232f077807b1aceae6a9630d69cebfb45
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIAdapterStub::Release(native);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
