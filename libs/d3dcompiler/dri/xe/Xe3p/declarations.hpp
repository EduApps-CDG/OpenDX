// OpenDX DRI stub generator SHA-256: 2af178d6adfb68a81f73771d18b3ea6f03e785dd04dbd90714697400f9b5b2e1
#pragma once
#include "../Xe3/declarations.hpp"

namespace odx::dri::d3dcompiler::xe::Xe3p {

/** Supplies ID3D10Blob entry points for xe/Xe3p. */
class ID3D10BlobStub : public ::odx::dri::d3dcompiler::xe::Xe3::ID3D10BlobStub {
    /** Dispatches ID3D10Blob::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** output) override;
    /** Dispatches ID3D10Blob::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches ID3D10Blob::Release for this generation. */
    public:unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) override;
    /** Dispatches ID3D10Blob::GetBufferPointer for this generation. */
    public:void * WINAPI GetBufferPointer(::odx::dri::NativeCall<void *> native) override;
    /** Dispatches ID3D10Blob::GetBufferSize for this generation. */
    public:unsigned long WINAPI GetBufferSize(::odx::dri::NativeCall<unsigned long> native) override;
};

/** Supplies ID3DInclude entry points for xe/Xe3p. */
class ID3DIncludeStub : public ::odx::dri::d3dcompiler::xe::Xe3::ID3DIncludeStub {
    /** Dispatches ID3DInclude::Open for this generation. */
    public:HRESULT WINAPI Open(::odx::dri::NativeCall<HRESULT> native, D3D_INCLUDE_TYPE type, const char * file, const void * parent, const void ** contents, unsigned int * bytes) override;
    /** Dispatches ID3DInclude::Close for this generation. */
    public:HRESULT WINAPI Close(::odx::dri::NativeCall<HRESULT> native, const void * contents) override;
};

/** Provides the D3DCompile entry point for this generation. */
HRESULT WINAPI D3DCompile(::odx::dri::NativeCall<HRESULT> native, const void * source, unsigned long size, const char * filename, const D3D_SHADER_MACRO * defines, ID3DInclude * includes, const char * entry, const char * target, unsigned int flags, unsigned int effectFlags, ID3DBlob ** code, ID3DBlob ** diagnostics);
/** Provides the D3DCreateBlob entry point for this generation. */
HRESULT WINAPI D3DCreateBlob(::odx::dri::NativeCall<HRESULT> native, unsigned long size, ID3DBlob ** output);

} // namespace odx::dri::d3dcompiler::xe::Xe3p
