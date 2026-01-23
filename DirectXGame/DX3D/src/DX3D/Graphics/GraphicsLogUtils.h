#pragma once
#include <DX3D/Core/Logger.h>

namespace dx3d 
{
#define DX3DGraphicsLogErrorAndThrow(hr, message)\
	do {\
		HRESULT res = (hr);\
		if (FAILED(res))\
			DX3DLogErrorAndThrow(message);\
	} while(0)

}