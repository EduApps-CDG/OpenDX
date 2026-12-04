// OpenDX DRI stub generator SHA-256: 56392a439ad1084de39a99fb687f568c05db2cca7ec808fbbf9c1dfd267e49d5
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
