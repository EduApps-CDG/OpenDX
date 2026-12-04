// OpenDX DRI stub generator SHA-256: 9579d6c8410fbbfe1add3b420ff0db20f330bd2e6e4c6549a01a73c8f92d5d9b
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpc {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpg::IDXGIAdapterStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpc
