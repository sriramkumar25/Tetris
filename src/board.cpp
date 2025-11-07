#include "board.h"
#include "raylib.h"
#include "Pieces.h"

void Board::renderBoard(){
	InitWindow(800, 800, "Board");
	SetTargetFPS(1);

	Pieces piece1(N_shape);
	while (!WindowShouldClose()) {
		BeginDrawing();
		ClearBackground(RAYWHITE);
		DrawRectangle(100, 100, 600, 600, BLACK);
		piece1.renderPiece();
		piece1.translate();
		EndDrawing();
	}
}

