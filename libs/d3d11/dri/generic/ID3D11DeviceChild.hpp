// OpenDX DRI stub generator SHA-256: 1b41284750658d33d8d681f6d478fb73f34bae208f40f3cb57a7915328f94f53
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d11.h>

namespace odx::dri::d3d11::generic {

/** Defines the native SDK operations required for ID3D11DeviceChild. */
class ID3D11DeviceChildContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~ID3D11DeviceChildContract() = default;
    /** Defines the ID3D11DeviceChild::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::ID3D11DeviceChild& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the ID3D11DeviceChild::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::ID3D11DeviceChild& receiver) = 0;
    /** Defines the ID3D11DeviceChild::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::ID3D11DeviceChild& receiver) = 0;
    /** Defines the ID3D11DeviceChild::GetDevice operation for the backend. */
    public:virtual void WINAPI GetDevice(::ID3D11DeviceChild& receiver, ID3D11Device ** ppDevice) = 0;
    /** Defines the ID3D11DeviceChild::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::ID3D11DeviceChild& receiver, REFIID guid, unsigned int * pDataSize, void * pData) = 0;
    /** Defines the ID3D11DeviceChild::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::ID3D11DeviceChild& receiver, REFIID guid, unsigned int DataSize, const void * pData) = 0;
    /** Defines the ID3D11DeviceChild::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::ID3D11DeviceChild& receiver, REFIID guid, const OpenDXUnknown * pData) = 0;
};

} // namespace odx::dri::d3d11::generic
