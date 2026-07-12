#pragma once

#ifdef PL_PLATFORM_WINDOWS
	#ifdef PL_BUILD_DLL
		#define POWERLIFT_API _declspec(dllexport)
	#else
		#define POWERLIFT_API _declspec(dllimport)	
	#endif	
#else
	#error Powerlift only supports Windows!
#endif // 0

