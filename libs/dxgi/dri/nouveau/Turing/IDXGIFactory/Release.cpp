// OpenDX DRI stub generator SHA-256: 002593d3e13ff25161bf60560a066699347a0ed1a76b333e555b51f55f74f93c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIFactory::Release. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory_Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Turing
