// OpenDX DRI stub generator SHA-256: cebd84a29e84f22fa3c787f49999dbb84abf4e8e58dd716e700468383c669811
#pragma once
#include "private.hpp"

namespace odx::dri::d3dcompiler::native {

/** Calls the native bodies without recursively entering public dispatch. */
class Access {
    /** Calls the existing native body for ID3D10Blob::QueryInterface. */
    public:static HRESULT WINAPI ID3D10Blob_QueryInterface(::ID3D10Blob& receiver, REFIID iid, void ** output) {
        return static_cast<Blob&>(receiver).nativeQueryInterface(iid, output);
    }

    /** Calls the existing native body for ID3D10Blob::AddRef. */
    public:static unsigned long WINAPI ID3D10Blob_AddRef(::ID3D10Blob& receiver) {
        return static_cast<Blob&>(receiver).nativeAddRef();
    }

    /** Calls the existing native body for ID3D10Blob::Release. */
    public:static unsigned long WINAPI ID3D10Blob_Release(::ID3D10Blob& receiver) {
        return static_cast<Blob&>(receiver).nativeRelease();
    }

    /** Calls the existing native body for ID3D10Blob::GetBufferPointer. */
    public:static void * WINAPI ID3D10Blob_GetBufferPointer(::ID3D10Blob& receiver) {
        return static_cast<Blob&>(receiver).nativeGetBufferPointer();
    }

    /** Calls the existing native body for ID3D10Blob::GetBufferSize. */
    public:static unsigned long WINAPI ID3D10Blob_GetBufferSize(::ID3D10Blob& receiver) {
        return static_cast<Blob&>(receiver).nativeGetBufferSize();
    }

};

} // namespace odx::dri::d3dcompiler::native
