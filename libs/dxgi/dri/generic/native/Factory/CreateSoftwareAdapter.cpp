#include "../detail/adapter.hpp"

#ifdef OPENDX_NATIVE_DRI
namespace odx::dri::dxgi::native {

/** Reports that software adapter creation is unsupported. */
HRESULT WINAPI Factory::CreateSoftwareAdapter(void* module, IDXGIAdapter** output) {
        return driOperations->CreateSoftwareAdapter(*this, module, output);
    }

} // namespace odx::dri::dxgi::native
#endif
