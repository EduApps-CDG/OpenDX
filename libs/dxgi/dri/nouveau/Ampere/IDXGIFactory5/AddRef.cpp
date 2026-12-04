// OpenDX DRI stub generator SHA-256: dcf637828834e5c0c1fd18d20ae533b4c404d916f8d0a0f4a54ab7a8aa6e7365
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory5Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
