#include "Core/Application.h"
#include "Core/Director.h"
#include <iostream>

Application::Application() : mDirector(nullptr)
{
}

Application::~Application()
{

}

bool Application::init()
{
	std::cout << "[Application] Init" << std::endl;
	// Application에서 Direcotr을 하나 생성하여 게임 흐름을 제어
	mDirector = new Director();

	if (!mDirector->init())
	{
		return false;
	}

	return true;
}

void Application::run()
{
	std::cout << "[Application] Run" << std::endl;

	if (mDirector)
	{
		mDirector->run();
	}
}

void Application::shutdown()
{
	std::cout << "[Application] Shutdown" << std::endl;

	delete mDirector;
	mDirector = nullptr;
}
