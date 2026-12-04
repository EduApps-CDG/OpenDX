// OpenDX DRI stub generator SHA-256: 624496106d57b429cd6e7e9d18a120e6b4bd19ef480e192e0149f49c21e9055f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIAdapter::AddRef. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter_AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Turing
