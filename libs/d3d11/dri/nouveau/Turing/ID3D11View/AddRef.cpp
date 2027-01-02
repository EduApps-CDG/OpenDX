// OpenDX DRI stub generator SHA-256: a2b8de056bf8a870dd5c34be9fbecc80b802621bf519487e23c658a472af86fe
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11View::AddRef. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11View_AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
