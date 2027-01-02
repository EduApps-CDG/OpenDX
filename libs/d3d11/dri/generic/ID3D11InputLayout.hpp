// OpenDX DRI stub generator SHA-256: ee849570e0d7b3334f56156c7264b0eeb96f0469c996b79e8968a5d681a7df13
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d11.h>

namespace odx::dri::d3d11::generic {

/** Defines the native SDK operations required for ID3D11InputLayout. */
class ID3D11InputLayoutContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D11InputLayoutContract() = default;
    /** Defines the ID3D11InputLayout::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D11InputLayout& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D11InputLayout::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D11InputLayout& receiver) = 0;
    /** Defines the ID3D11InputLayout::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D11InputLayout& receiver) = 0;
    /** Defines the ID3D11InputLayout::GetDevice operation for the backend. */
    public:virtual void WINAPI GetDevice(::ID3D11InputLayout& receiver, ID3D11Device ** ppDevice) = 0;
    /** Defines the ID3D11InputLayout::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::ID3D11InputLayout& receiver, REFIID guid, unsigned int * pDataSize, void * pData) = 0;
    /** Defines the ID3D11InputLayout::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::ID3D11InputLayout& receiver, REFIID guid, unsigned int DataSize, const void * pData) = 0;
    /** Defines the ID3D11InputLayout::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::ID3D11InputLayout& receiver, REFIID guid, const OpenDXUnknown * pData) = 0;
};

} // namespace odx::dri::d3d11::generic
