// OpenDX DRI stub generator SHA-256: cd6f7e7339a014ed7703417746a9a74f1aa5f45c3bc8920f61dd18b546d68dc6
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIObjectStub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::CannonLake
