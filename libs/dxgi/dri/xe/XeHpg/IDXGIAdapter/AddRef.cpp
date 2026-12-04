// OpenDX DRI stub generator SHA-256: e98d24e2c1ed3fb20ca4c9d0be51b96314c4bfe7cdf5cc8325f42996e1d77d59
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeHpg {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeLpPlus::IDXGIAdapterStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::XeHpg
