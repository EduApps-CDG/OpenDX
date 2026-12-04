// OpenDX DRI stub generator SHA-256: a3dae4d788733057bc696d8ba2e4c769cb6f6a3c4b1e6fd9a8156d813137fd8c
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIAdapter1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
