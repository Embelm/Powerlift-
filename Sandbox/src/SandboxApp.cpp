#include <Powerlift.h>

class Sandbox : public Powerlift::Application
{
public:
	Sandbox()
	{

	}

	~Sandbox()
	{

	}
};

Powerlift::Application* Powerlift::CreateApplication()
{
	return new Sandbox();
}
