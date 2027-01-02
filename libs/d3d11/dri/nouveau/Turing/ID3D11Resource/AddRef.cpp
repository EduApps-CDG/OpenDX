// OpenDX DRI stub generator SHA-256: bda16d62102e531f0f259b3328ca6cece4e2304e12f81d7b542b2ff7fafbb61e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Resource::AddRef. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Resource_AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
