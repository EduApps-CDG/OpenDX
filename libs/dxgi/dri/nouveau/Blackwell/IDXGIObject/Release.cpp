// OpenDX DRI stub generator SHA-256: c3fab3e078cddd2c2c4f69a144791282e93c15613bbe5ad6f3b230edb9b1ca72
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIObjectStub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
