// OpenDX DRI stub generator SHA-256: 4d8754ffdcde8716060fa823d267160e0f2f20529c5592a3243160746f38997f
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Buffer::GetEvictionPriority to the previous GPU generation. */
unsigned int WINAPI ID3D11BufferStub::GetEvictionPriority(::ID3D11Buffer& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11BufferStub::GetEvictionPriority(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
