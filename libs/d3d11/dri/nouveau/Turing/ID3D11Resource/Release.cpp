// OpenDX DRI stub generator SHA-256: fdf19ecd31c3921ed0548552a406dd504845f606564f61f7a865d52dc61ef2d0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Resource::Release. */
unsigned long WINAPI ID3D11ResourceStub::Release(::ID3D11Resource& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Resource_Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
