// OpenDX DRI stub generator SHA-256: d01a373ca98ff227a7279d305611a73567970d02a3ebd95bbe5793ed6bd02d45
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceChild::QueryInterface to the previous GPU generation. */
HRESULT WINAPI ID3D11DeviceChildStub::QueryInterface(::ID3D11DeviceChild& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceChildStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::CannonLake
