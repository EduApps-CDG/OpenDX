// OpenDX DRI stub generator SHA-256: 7a9c175331e62a8dc2b9a0373ec4dafe84177a68f7df42cfb7b9801dd06a614c
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGISwapChain1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGISwapChain1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
