// OpenDX DRI stub generator SHA-256: c1403c08242b19be1c1b189e049c7cf4682fac2abe8472c0cfc793b97d09706b
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11ShaderResourceView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::Release(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11ShaderResourceViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
