// OpenDX DRI stub generator SHA-256: a57967e7006cb9e4d8292f26441318b038106733223facdca1b60bc1a58e1894
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIAdapterStub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpg
