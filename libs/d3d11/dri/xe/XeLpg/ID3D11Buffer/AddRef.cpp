// OpenDX DRI stub generator SHA-256: 01777d2385b5e108c818407fcb04a02c8cc11d135a3ee3de55fd143fd660a1e7
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Buffer::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11BufferStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
