// OpenDX DRI stub generator SHA-256: d70403ea0617c1e37bcfa395c52e7642ecf99b6560ae578392ef9982ad5d686c
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11ShaderResourceView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::Release(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11ShaderResourceViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
