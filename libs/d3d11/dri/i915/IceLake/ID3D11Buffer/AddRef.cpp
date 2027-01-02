// OpenDX DRI stub generator SHA-256: 85dcce52f3bb2219664193203f8d96a9d68495fcad6d49910de113e4763e85f9
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates ID3D11Buffer::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::ID3D11BufferStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::IceLake
