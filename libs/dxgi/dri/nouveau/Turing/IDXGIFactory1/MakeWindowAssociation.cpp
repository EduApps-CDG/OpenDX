// OpenDX DRI stub generator SHA-256: 8c178ab9dd488f886a49fd317ed5bc3a3b6d8d7e060ae7020777b7e9b9f57ff1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIFactory1::MakeWindowAssociation. */
HRESULT WINAPI IDXGIFactory1Stub::MakeWindowAssociation(::IDXGIFactory1& receiver, GtkWidget * stubArg0, unsigned int stubArg1) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory1_MakeWindowAssociation(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::nouveau::Turing
