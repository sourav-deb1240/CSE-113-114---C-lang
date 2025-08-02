// #include <SDL2/SDL.h>
// #include <stdio.h>
// #include <stdlib.h>
// #include <time.h>

// #define SCREEN_WIDTH 640
// #define SCREEN_HEIGHT 480
// #define EGG_SYMBOL 'O'
// #define BASKET_SYMBOL 'M'

// int eggX, eggY, basketX, score;
// int gameOver = 0;
// SDL_Window* window = NULL;
// SDL_Renderer* renderer = NULL;
// SDL_Rect basket, egg;

// void setup() {
//     eggX = rand() % SCREEN_WIDTH;
//     eggY = 0;
//     basketX = SCREEN_WIDTH / 2;
//     score = 0;

//     basket.w = 50;  // Width of the basket
//     basket.h = 20;  // Height of the basket
//     basket.x = basketX;  // Initial X position of the basket
//     basket.y = SCREEN_HEIGHT - basket.h;  // Basket at the bottom of the screen

//     egg.w = 20;  // Width of the egg
//     egg.h = 20;  // Height of the egg
// }

// void draw() {
//     SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);  // Black background
//     SDL_RenderClear(renderer);

//     // Draw the egg
//     SDL_SetRenderDrawColor(renderer, 255, 255, 0, 255);  // Yellow egg
//     egg.x = eggX;
//     egg.y = eggY;
//     SDL_RenderFillRect(renderer, &egg);

//     // Draw the basket
//     SDL_SetRenderDrawColor(renderer, 0, 255, 0, 255);  // Green basket
//     SDL_RenderFillRect(renderer, &basket);

//     // Display score
//     // Optional: You can use SDL_ttf for text rendering, but it's more advanced. For simplicity, we won't use it here.

//     SDL_RenderPresent(renderer);
// }

// void input(SDL_Event e) {
//     if (e.type == SDL_KEYDOWN) {
//         if (e.key.keysym.sym == SDLK_a && basket.x > 0) {
//             basket.x -= 10;  // Move basket left
//         } else if (e.key.keysym.sym == SDLK_d && basket.x < SCREEN_WIDTH - basket.w) {
//             basket.x += 10;  // Move basket right
//         } else if (e.key.keysym.sym == SDLK_q) {
//             gameOver = 1;  // Press 'q' to quit the game
//         }
//     }
// }

// void logic() {
//     eggY++;

//     if (eggY == SCREEN_HEIGHT - basket.h && egg.x >= basket.x && egg.x <= basket.x + basket.w) {
//         score++;  // Catch the egg
//         eggY = 0;
//         eggX = rand() % (SCREEN_WIDTH - egg.w);
//     } else if (eggY >= SCREEN_HEIGHT) {
//         gameOver = 1;  // Egg fell and broke
//     }
// }

// int main() {
//     srand(time(NULL));  // Seed for randomness

//     if (SDL_Init(SDL_INIT_VIDEO) < 0) {
//         printf("SDL could not initialize! SDL_Error: %s\n", SDL_GetError());
//         return 1;
//     }

//     window = SDL_CreateWindow("Egg Breaking Game", SDL_WINDOWPOS_UNDEFINED, SDL_WINDOWPOS_UNDEFINED, SCREEN_WIDTH, SCREEN_HEIGHT, SDL_WINDOW_SHOWN);
//     if (!window) {
//         printf("Window could not be created! SDL_Error: %s\n", SDL_GetError());
//         return 1;
//     }

//     renderer = SDL_CreateRenderer(window, -1, SDL_RENDERER_ACCELERATED);
//     if (!renderer) {
//         printf("Renderer could not be created! SDL_Error: %s\n", SDL_GetError());
//         return 1;
//     }

//     setup();

//     SDL_Event e;
//     while (!gameOver) {
//         while (SDL_PollEvent(&e)) {
//             if (e.type == SDL_QUIT) {
//                 gameOver = 1;
//             }
//             input(e);
//         }

//         logic();
//         draw();
//         SDL_Delay(16);  // Delay to maintain 60 FPS
//     }

//     SDL_DestroyRenderer(renderer);
//     SDL_DestroyWindow(window);
//     SDL_Quit();

//     printf("Game Over! Final Score: %d\n", score);
//     return 0;
// }
#include <SDL2/SDL.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SCREEN_WIDTH 640
#define SCREEN_HEIGHT 480
#define EGG_RADIUS 20
#define GROUND_HEIGHT 50

SDL_Window* window = NULL;
SDL_Renderer* renderer = NULL;

void initialize(SDL_Window** window, SDL_Renderer** renderer) {
    if (SDL_Init(SDL_INIT_VIDEO) < 0) {
        printf("SDL could not initialize! SDL_Error: %s\n", SDL_GetError());
        exit(1);
    }

    *window = SDL_CreateWindow("Egg Breaking Game", SDL_WINDOWPOS_UNDEFINED, SDL_WINDOWPOS_UNDEFINED, SCREEN_WIDTH, SCREEN_HEIGHT, SDL_WINDOW_SHOWN);
    if (*window == NULL) {
        printf("Window could not be created! SDL_Error: %s\n", SDL_GetError());
        exit(1);
    }

    *renderer = SDL_CreateRenderer(*window, -1, SDL_RENDERER_ACCELERATED);
    if (*renderer == NULL) {
        printf("Renderer could not be created! SDL_Error: %s\n", SDL_GetError());
        exit(1);
    }
}

void close(SDL_Window* window, SDL_Renderer* renderer) {
    SDL_DestroyRenderer(renderer);
    SDL_DestroyWindow(window);
    SDL_Quit();
}

void drawEgg(int x, int y) {
    SDL_SetRenderDrawColor(renderer, 255, 255, 0, 255); // Yellow color for egg
    for (int i = 0; i < EGG_RADIUS * 2; i++) {
        for (int j = 0; j < EGG_RADIUS * 2; j++) {
            int dx = EGG_RADIUS - i;
            int dy = EGG_RADIUS - j;
            if ((dx * dx + dy * dy) <= (EGG_RADIUS * EGG_RADIUS)) {
                SDL_RenderDrawPoint(renderer, x + dx, y + dy);
            }
        }
    }
}

void drawGround() {
    SDL_SetRenderDrawColor(renderer, 0, 255, 0, 255); // Green color for ground
    SDL_Rect ground = {0, SCREEN_HEIGHT - GROUND_HEIGHT, SCREEN_WIDTH, GROUND_HEIGHT};
    SDL_RenderFillRect(renderer, &ground);
}

int main() {
    SDL_Window* window = NULL;
    SDL_Renderer* renderer = NULL;

    initialize(&window, &renderer);

    srand(time(0)); // Seed random number generator for randomness
    int eggX = SCREEN_WIDTH / 2;
    int eggY = SCREEN_HEIGHT / 2;
    int eggFallingSpeed = 5; // Speed of the egg falling
    int breakHeight = rand() % (SCREEN_HEIGHT - GROUND_HEIGHT); // Random height at which the egg will break

    int gameRunning = 1;
    int eggBroken = 0;
    SDL_Event e;

    while (gameRunning) {
        while (SDL_PollEvent(&e)) {
            if (e.type == SDL_QUIT) {
                gameRunning = 0;
            }
        }

        // Clear screen
        SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255); // Black background
        SDL_RenderClear(renderer);

        // Draw the ground
        drawGround();

        // Draw the egg
        if (!eggBroken) {
            drawEgg(eggX, eggY);

            // Simulate the falling egg
            if (eggY < SCREEN_HEIGHT - GROUND_HEIGHT - EGG_RADIUS) {
                eggY += eggFallingSpeed;
            } else {
                if (eggY >= breakHeight) {
                    eggBroken = 1; // Egg breaks when it hits the ground from too high
                }
            }
        }

        // Draw a message if the egg breaks
        if (eggBroken) {
            SDL_SetRenderDrawColor(renderer, 255, 0, 0, 255); // Red color for the break message
            SDL_Rect messageBox = {SCREEN_WIDTH / 4, SCREEN_HEIGHT / 2 - 30, SCREEN_WIDTH / 2, 60};
            SDL_RenderFillRect(renderer, &messageBox);
            SDL_SetRenderDrawColor(renderer, 255, 255, 255, 255); // White text color
            SDL_RenderDrawLine(renderer, SCREEN_WIDTH / 4, SCREEN_HEIGHT / 2, SCREEN_WIDTH / 4 + SCREEN_WIDTH / 2, SCREEN_HEIGHT / 2);
        }

        // Update screen
        SDL_RenderPresent(renderer);

        // Delay for smooth animation
        SDL_Delay(16); // About 60 frames per second
    }

    close(window, renderer);

    return 0;
}



