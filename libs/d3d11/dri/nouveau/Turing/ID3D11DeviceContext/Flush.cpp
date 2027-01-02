// OpenDX DRI stub generator SHA-256: d0572c97302cd402ef5f2cd2446fa71251af8439529a4a0e24da7e811ef35e36
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::Flush. */
void WINAPI ID3D11DeviceContextStub::Flush(::ID3D11DeviceContext& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_Flush(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
