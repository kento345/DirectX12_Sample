#include<Windows.h>
#include<cassert>

#include"Application/Application.h"

int WINAPI WinMain(HINSTANCE instance,HINSTANCE,LPSTR,int) {
	Application app;

	if (!app.initialize(instance)) {
		assert(false && "APP‚Ì‰Šú‰»‚É¸”s");
	}

	app.loop();

	return 0;
}