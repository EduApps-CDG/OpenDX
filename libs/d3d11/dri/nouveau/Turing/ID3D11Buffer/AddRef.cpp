// OpenDX DRI stub generator SHA-256: 00c5e323aeedea76966ee8f719ef1c765d1c2d3de219044cff6c42359617762e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Buffer::AddRef. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Buffer_AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
