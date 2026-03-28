#pragma once

class Director
{
public:
	Director();
	~Director();

public:
	bool init();
	void run();
	void stop();

private:
	void mainLoop();
	void processInput();
	void update();
	void render();

private:
	bool mRunning;
	int mFrameCount;

};