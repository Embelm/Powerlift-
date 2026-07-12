#pragma once
#include "core.h"

namespace Powerlift
{
	class POWERLIFT_API Application
	{
	public:

		Application();

		virtual ~Application();

		void Run();
	};

	//To be defined in client
	Application* CreateApplication();

}


