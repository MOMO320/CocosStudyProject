#include "Core/Director.h"
#include <iostream>

Director::Director() :mRunning(false), mFrameCount(0)
{

}

Director::~Director()
{

}

bool Director::init()
{
	std::cout << "[Director] Init" << std::endl;
	mRunning = true;
	mFrameCount = 0;
	return true;
}

void Director::run()
{
	std::cout << "[Dirctor] Run Start" << std::endl;
	mainLoop();
	std::cout << "[Director] Run End" << std::endl;
}

void Director::stop()
{
	mRunning = false;
}

void Director::mainLoop()
{
	while (mRunning)
	{
		processInput();
		update();
		render();

		++mFrameCount;

		if (mFrameCount >= 10)
		{
			std::cout << "[Director] Reached 10 frames. Stop loop." << std::endl;
			stop();
		}
	}
}

void Director::processInput()
{
	std::cout << "[Frame" << mFrameCount << "] Director::ProcessInput" << std::endl;
}

void Director::update()
{
	std::cout << "[Frame" << mFrameCount << "] Director::Update" << std::endl;
}

void Director::render()
{
	std::cout << "[Frame" << mFrameCount << "] Director::Render" << std::endl;
}

