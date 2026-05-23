user="elijah"
linux:
	$(info Compiling for Linux...)
	g++ -std=c++17 src/main.cpp -o build/raycaster-linux -I./include -lraylib -lGL -lm -lpthread -ldl -lrt -lX11
windows:
	$(info Compiling for Windows...)
	i686-w64-mingw32-g++ -std=c++17 -o build/raycaster-win.exe src/main.cpp -I/home/$(user)/w32-raylib/include -L/home/$(user)/w32-raylib/lib -I./include -lraylib -lopengl32 -lgdi32 -lws2_32 -lwinmm -lstdc++fs -D_GLIBCXX_USE_CXX11_ABI=0 -static