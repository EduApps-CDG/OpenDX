// OpenDX DRI stub generator SHA-256: cc64597a8b6ecf943a7313883d036625bc6d90bfa112df81d5d56311e5145ccb
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11View::Release to the previous GPU generation. */
unsigned long WINAPI ID3D11ViewStub::Release(::ID3D11View& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11ViewStub::Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
