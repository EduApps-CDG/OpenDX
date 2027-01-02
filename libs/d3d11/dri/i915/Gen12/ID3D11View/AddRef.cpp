// OpenDX DRI stub generator SHA-256: 46adf3a66f42f9345e94ea99aece46fe3cd0f181f56c78566202990a4caaf316
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Gen12 {

/** Delegates ID3D11View::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::i915::IceLake::ID3D11ViewStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::Gen12
