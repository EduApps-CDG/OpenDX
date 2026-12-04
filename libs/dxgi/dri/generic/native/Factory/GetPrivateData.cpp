#include "../detail/adapter.hpp"

#ifdef OPENDX_NATIVE_DRI
namespace odx::dri::dxgi::native {

/** Reports that reading factory private data is unsupported. */
HRESULT WINAPI Factory::GetPrivateData(REFIID key, UINT* size, void* data) {
        return driOperations->GetPrivateData(*this, key, size, data);
    }

} // namespace odx::dri::dxgi::native
#endif
