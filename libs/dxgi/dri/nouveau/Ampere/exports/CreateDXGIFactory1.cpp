// OpenDX DRI stub generator SHA-256: bd70c6c6ac8114799db0b743612003acaedea179a866270411fdcf84839c6504
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::CreateDXGIFactory1(native, iid, factory);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
