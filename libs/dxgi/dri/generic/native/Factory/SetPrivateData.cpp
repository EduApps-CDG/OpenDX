#include "../detail/adapter.hpp"

#ifdef OPENDX_NATIVE_DRI
namespace odx::dri::dxgi::native {

/** Reports that setting factory private data is unsupported. */
HRESULT WINAPI Factory::SetPrivateData(REFIID key, UINT size, const void* data) {
        return driOperations->SetPrivateData(*this, key, size, data);
    }

} // namespace odx::dri::dxgi::native
#endif
