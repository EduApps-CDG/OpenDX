// OpenDX DRI stub generator SHA-256: 50ad77b8d089bef312286a09dfa7174f608cd07aaa8c3df72c1fd7eeea51dad8
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Broadwell {

/** Delegates ID3D11ShaderResourceView::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ShaderResourceViewStub::Release(::ID3D11ShaderResourceView& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Haswell::ID3D11ShaderResourceViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::Broadwell
