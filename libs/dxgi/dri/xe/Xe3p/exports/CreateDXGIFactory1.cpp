// OpenDX DRI stub generator SHA-256: 6bdc03cdd8e9940ae29b93d1fea4a16fcecdd8ca09849e515df91df4753bfda6
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::CreateDXGIFactory1(native, iid, factory);
}

} // namespace odx::dri::dxgi::xe::Xe3p
