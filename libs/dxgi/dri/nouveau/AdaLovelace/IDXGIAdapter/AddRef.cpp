// OpenDX DRI stub generator SHA-256: 1f08a3c09b4c50b400a526ea602a4024c21eb824c1c8cf84ae6f7d382e5ffe13
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIAdapterStub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
