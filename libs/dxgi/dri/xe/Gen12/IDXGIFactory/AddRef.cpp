// OpenDX DRI stub generator SHA-256: 6e01a088a51ae45bc51bf1b321a492983eac3ddaa70975f9b99ca05e30b0314d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIFactory::AddRef. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory_AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Gen12
