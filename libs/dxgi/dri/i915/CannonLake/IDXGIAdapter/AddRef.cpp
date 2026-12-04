// OpenDX DRI stub generator SHA-256: e5a09ffdc39cf9cfd74f2befa8ec6adf681bbb1d4461379c7e71c8b4e795f5e7
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIAdapterStub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::CannonLake
