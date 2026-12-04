// OpenDX DRI stub generator SHA-256: 7fcc1023699dbc678ff68639b511fc3fd18f28b7ea9833f509e221f8d2d55deb
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
