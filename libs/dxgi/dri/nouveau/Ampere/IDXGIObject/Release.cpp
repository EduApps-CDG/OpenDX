// OpenDX DRI stub generator SHA-256: e28d011f9a6d25084944417ebc1d68c65899bb6edf5eb7be7a7e045a47c7abe2
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIObjectStub::Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
