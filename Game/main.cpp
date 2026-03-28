#include "Core/Application.h"

// 프로그램 시작점
int main()
{
	Application app;

	// 초기화 실패 시 비정상 종료 코드 반환
	if (!app.init()) {
		return -1;
	}

	// 메인 루프 실행
	app.run();

	// 종료 처리
	app.shutdown();

	return 0;
}