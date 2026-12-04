// OpenDX DRI stub generator SHA-256: 1934fd8ab65795122ac237e3b3069b458118e2f757fa3df2879631a6d7aef520
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIAdapter1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
