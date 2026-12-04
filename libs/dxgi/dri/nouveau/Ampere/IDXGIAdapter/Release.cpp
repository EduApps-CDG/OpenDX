// OpenDX DRI stub generator SHA-256: e68cc50f3be1c9c9a831c2ca0c121e0245b34241df97b7cce5497c38247427a7
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIAdapterStub::Release(native);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
