// OpenDX DRI stub generator SHA-256: 2624b631f2ddf1fa6fa23f374aa7f93d34807f6bf74675080fd2572cab756fe7
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates ID3D11View::SetPrivateDataInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11ViewStub::SetPrivateDataInterface(::ID3D11View& receiver, REFIID guid, const OpenDXUnknown * pData) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::ID3D11ViewStub::SetPrivateDataInterface(receiver, guid, pData);
}

} // namespace odx::dri::d3d11::i915::Haswell
