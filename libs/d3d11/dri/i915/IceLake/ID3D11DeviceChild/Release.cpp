// OpenDX DRI stub generator SHA-256: c1b8e03a4824058ebd7979c685816dca5a29632563193405cafb2f2d2dbfa0d5
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11DeviceChild::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::Release(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11DeviceChildStub::Release(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
