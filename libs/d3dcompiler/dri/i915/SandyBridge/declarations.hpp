// OpenDX DRI stub generator SHA-256: 6e784a9c37e10e3f342b754629afd010447d3e3bd5070484053f3849c8ef933e
#pragma once
#include "../../generic/exports.hpp"
#include "../../generic/ID3D10Blob.hpp"
#include "../../generic/ID3DInclude.hpp"

namespace odx::dri::d3dcompiler::i915::SandyBridge {

/** Supplies ID3D10Blob entry points for i915/SandyBridge. */
class ID3D10BlobStub : public ::odx::dri::d3dcompiler::generic::ID3D10BlobContract {
    /** Dispatches ID3D10Blob::QueryInterface for this generation. */
    public:HRESULT WINAPI QueryInterface(::ID3D10Blob& receiver, REFIID iid, void ** output) override;
    /** Dispatches ID3D10Blob::AddRef for this generation. */
    public:unsigned long WINAPI AddRef(::ID3D10Blob& receiver) override;
    /** Dispatches ID3D10Blob::Release for this generation. */
    public:unsigned long WINAPI Release(::ID3D10Blob& receiver) override;
    /** Dispatches ID3D10Blob::GetBufferPointer for this generation. */
    public:void * WINAPI GetBufferPointer(::ID3D10Blob& receiver) override;
    /** Dispatches ID3D10Blob::GetBufferSize for this generation. */
    public:unsigned long WINAPI GetBufferSize(::ID3D10Blob& receiver) override;
};

/** Supplies ID3DInclude entry points for i915/SandyBridge. */
class ID3DIncludeStub : public ::odx::dri::d3dcompiler::generic::ID3DIncludeContract {
    /** Dispatches ID3DInclude::Open for this generation. */
    public:HRESULT WINAPI Open(::ID3DInclude& receiver, D3D_INCLUDE_TYPE type, const char * file, const void * parent, const void ** contents, unsigned int * bytes) override;
    /** Dispatches ID3DInclude::Close for this generation. */
    public:HRESULT WINAPI Close(::ID3DInclude& receiver, const void * contents) override;
};

/** Provides the D3DCompile entry point for this generation. */
HRESULT WINAPI D3DCompile(const void * source, unsigned long size, const char * filename, const D3D_SHADER_MACRO * defines, ID3DInclude * includes, const char * entry, const char * target, unsigned int flags, unsigned int effectFlags, ID3DBlob ** code, ID3DBlob ** diagnostics);
/** Provides the D3DCreateBlob entry point for this generation. */
HRESULT WINAPI D3DCreateBlob(unsigned long size, ID3DBlob ** output);

} // namespace odx::dri::d3dcompiler::i915::SandyBridge
