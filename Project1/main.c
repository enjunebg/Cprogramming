#include <stdio.h>  //입출력
#include <SDL.h>    //SDL 가졍ㅁ
#include "engine.h" //로컬로 가져옴

//SDL이 제공해주는건 함수앞에 SDL 붙음. engine은 engine꺼


// 전역 변수
SDL_Window* window;                 // SDL 창을 가리키는 포인터
SDL_Renderer* renderer;             // SDL 렌더러를 가리키는 포인터

int main(int argc, char** argv)
{
    if (!engine_init()) {       //모든 초기화-engine.c
        printf("Error initializing engine: %s\n", SDL_GetError());
        return 1;
    }
    SDL_Event event;
    int quit = 0;

    while (!quit) {         //게임루프
        // 이벤트 처리
        while (SDL_PollEvent(&event)) {     //키보드 받아드리는 함수 앞으로 여기서 입력 받음
            if (event.type == SDL_QUIT) {   // 윈도우의 x 표시를 누르면
                quit = 1;
            }
            // Pass events on queue
            engine_handle_event(&event);        //이벤트 처리
        }
        // Update the engine
        engine_update();            //
        // Render the engine 
        engine_render();            //렌더 그림그리고등등등
    }
    // Clean up the engine
    engine_cleanup();               //루프빠져나오면 청소

    return 0;
}