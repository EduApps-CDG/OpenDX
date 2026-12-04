// OpenDX DRI stub generator SHA-256: 64d98e583e71751e4f179d59d2b74f40e937747a62993a44b2f5a7437228a214
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3 {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe2::IDXGIAdapterStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3
