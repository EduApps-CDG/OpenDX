// OpenDX DRI stub generator SHA-256: 4b2eafed18bdda20b6d8fbf705a1a4277abe747c5fcfccc824c25678f9b5872b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Resource::AddRef. */
unsigned long WINAPI ID3D11ResourceStub::AddRef(::ID3D11Resource& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Resource_AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
