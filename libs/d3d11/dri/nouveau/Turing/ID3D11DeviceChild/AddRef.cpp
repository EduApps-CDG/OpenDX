// OpenDX DRI stub generator SHA-256: eed7a42baeda70fb8df8e285ab257d157bdafa9e0416aecc587d6698cde43d37
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceChild::AddRef. */
unsigned long WINAPI ID3D11DeviceChildStub::AddRef(::ID3D11DeviceChild& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceChild_AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
