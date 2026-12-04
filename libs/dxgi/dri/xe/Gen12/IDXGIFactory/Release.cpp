// OpenDX DRI stub generator SHA-256: 05d52f5fab8dae5b9657dd7e69869992e235f6cb54838280c6ea4835030345bf
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIFactory::Release. */
unsigned long WINAPI IDXGIFactoryStub::Release(::IDXGIFactory& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory_Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Gen12
