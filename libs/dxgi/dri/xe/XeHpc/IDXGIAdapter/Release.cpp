// OpenDX DRI stub generator SHA-256: 56558cffe4b1a8c0621dad9ae08ee415f3465218ba6a87c7aaf266461dec6982
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIAdapterStub::Release(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpc
