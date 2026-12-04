// OpenDX DRI stub generator SHA-256: 71916c574a9c6253e269c17ea2f18ee83e15d41fac870c7547c84b7e18c44184
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactory1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3p
