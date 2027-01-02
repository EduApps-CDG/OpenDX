// OpenDX DRI stub generator SHA-256: 06fa9b1f532df70b237aeba0d8be32d198d4949afe6f4141c805e4c67218a339
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11DeviceContext::Flush. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_Flush(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
