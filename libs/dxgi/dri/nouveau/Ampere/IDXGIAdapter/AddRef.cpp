// OpenDX DRI stub generator SHA-256: 172fa8b439de55d74e927d314c7c9946c02b4ef32dd04257a897085b206b14eb
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIAdapterStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
