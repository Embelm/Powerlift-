#pragma once

#ifdef PL_PLATFORM_WINDOWS

extern Powerlift::Application* Powerlift::CreateApplication();

int main(int argc, char** argv)
{
	auto app = Powerlift::CreateApplication();
	app->Run();
	delete app;
}

#endif