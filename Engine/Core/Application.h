#pragma once

class Director;

class Application
{
public:
	Application();
	~Application();

public:
	bool init();
	void run();
	void shutdown();

private:
	Director* mDirector;
};