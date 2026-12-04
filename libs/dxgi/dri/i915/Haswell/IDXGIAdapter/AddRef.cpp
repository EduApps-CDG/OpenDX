// OpenDX DRI stub generator SHA-256: 230aaa7d633171d1d9673414d42a962c44aa5b96e996c0cf0220b50e3ff218c9
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIAdapterStub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Haswell
