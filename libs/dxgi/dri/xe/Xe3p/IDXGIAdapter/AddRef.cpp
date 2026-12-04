// OpenDX DRI stub generator SHA-256: ff16ad630847bd13b307091c37229e047d3ea01624f36785d2a6dfcd1d80c550
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIAdapterStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3p
