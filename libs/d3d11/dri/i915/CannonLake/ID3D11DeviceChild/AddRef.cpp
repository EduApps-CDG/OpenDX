// OpenDX DRI stub generator SHA-256: 142e8539cf60b3e875e8fbfb787d3cc96fba912cc34102a7457da7aaa1b16b2c
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::CannonLake {

/** Delegates ID3D11DeviceChild::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceChildStub::AddRef(::ID3D11DeviceChild& receiver) { //@stub
    return ::odx::dri::d3d11::i915::Skylake::ID3D11DeviceChildStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::CannonLake
