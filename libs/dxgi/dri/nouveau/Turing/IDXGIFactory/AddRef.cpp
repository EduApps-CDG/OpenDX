// OpenDX DRI stub generator SHA-256: dba19dd103c2785d12a9ed8b57b091c18059c07a107d991925dbcff7027ca843
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIFactory::AddRef. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory_AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Turing
