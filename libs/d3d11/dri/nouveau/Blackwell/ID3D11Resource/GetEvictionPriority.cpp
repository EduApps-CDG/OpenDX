// OpenDX DRI stub generator SHA-256: 02f0b476940084aae0690bcae9165e44f9c1b1a3da34270de7914e1be81d530f
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11Resource::GetEvictionPriority to the previous GPU generation. */
unsigned int WINAPI ID3D11ResourceStub::GetEvictionPriority(::ID3D11Resource& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11ResourceStub::GetEvictionPriority(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
