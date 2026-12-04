// OpenDX DRI stub generator SHA-256: fa35428b02ea2c21272c7c9840db82bd03ddba56ef47bf31e6d5ca855719ae94
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::AdaLovelace {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Ampere::IDXGIFactory4Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::AdaLovelace
