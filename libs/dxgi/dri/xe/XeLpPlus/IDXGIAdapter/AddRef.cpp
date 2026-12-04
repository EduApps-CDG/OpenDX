// OpenDX DRI stub generator SHA-256: 9a2249baf8cf94a72a6bddac8e8aa472e87bf7239d88540dfb94340e8786e2d8
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpPlus {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Gen12::IDXGIAdapterStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpPlus
