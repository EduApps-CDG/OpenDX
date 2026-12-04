// OpenDX DRI stub generator SHA-256: b3473d772e4b3beb6a11858fc4b8e6b169d16c67a23e63063141348b8f4ae0d3
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3dcommon.h>
#include <d3dcompiler.h>

namespace odx::dri::d3dcompiler::generic {

/** Defines the native SDK operations required for ID3DInclude. */
class ID3DIncludeContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3DIncludeContract() = default;
    /** Defines the ID3DInclude::Open operation for the backend. */
    public:virtual HRESULT WINAPI Open(::odx::dri::NativeCall<HRESULT> native, D3D_INCLUDE_TYPE type, const char * file, const void * parent, const void ** contents, unsigned int * bytes) = 0;
    /** Defines the ID3DInclude::Close operation for the backend. */
    public:virtual HRESULT WINAPI Close(::odx::dri::NativeCall<HRESULT> native, const void * contents) = 0;
};

} // namespace odx::dri::d3dcompiler::generic
