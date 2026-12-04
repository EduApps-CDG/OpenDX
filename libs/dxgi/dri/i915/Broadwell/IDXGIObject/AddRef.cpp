// OpenDX DRI stub generator SHA-256: ddf6fbd810a21c477c009f8014f5671950d49fd7c104142f341f92eacee37eac
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIObjectStub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Broadwell
