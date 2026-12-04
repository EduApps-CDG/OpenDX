// OpenDX DRI stub generator SHA-256: df4f1748319261bd683767b4b8f28142b96d443d69b2fa6a7586575f2827fd13
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIAdapterStub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
