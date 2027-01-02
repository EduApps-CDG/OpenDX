// OpenDX DRI stub generator SHA-256: a617f15fc9df9847ab3f3da33e8b0633fbd1896a1df781072ddb04b27705db70
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11Buffer::AddRef. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Buffer_AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
