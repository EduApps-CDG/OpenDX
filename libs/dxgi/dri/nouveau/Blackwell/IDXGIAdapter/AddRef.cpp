// OpenDX DRI stub generator SHA-256: 594313e65a877fb4c45e4782da7641f0d073615953a791f62f3d5f94501c2545
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIAdapterStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
