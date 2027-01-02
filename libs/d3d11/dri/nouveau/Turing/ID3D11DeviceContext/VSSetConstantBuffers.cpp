// OpenDX DRI stub generator SHA-256: 46eeeb00308b2dffb7dce5859576e52994e60c215860df72879744e6dbbe3172
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DeviceContext::VSSetConstantBuffers. */
void WINAPI ID3D11DeviceContextStub::VSSetConstantBuffers(::ID3D11DeviceContext& receiver, unsigned int StartSlot, unsigned int NumBuffers, ID3D11Buffer *const * ppConstantBuffers) {
    return ::odx::dri::d3d11::native::Access::ID3D11DeviceContext_VSSetConstantBuffers(receiver, StartSlot, NumBuffers, ppConstantBuffers);
}

} // namespace odx::dri::d3d11::nouveau::Turing
