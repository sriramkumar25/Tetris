#include "Pieces.h"
#include <map>
#include <vector>
#include "raylib.h"



std::map<pieceType, std::vector<std::vector<int>>> pieces = {{I_shape, {{1, 1, 1, 1}}},
                                                             {T_shape, {{0, 1, 0}, {1, 1, 1}}},
                                                             {L_shape, {{1, 0, 0}, {1, 1, 1}}},
                                                             {N_shape, {{0, 1, 1}, {1, 1, 0}}},
                                                             {L_mirror, {{0, 0, 1}, {1, 1, 1}}},
                                                             {N_mirror, {{1, 1, 0}, {0, 1, 1}}}};



Pieces::Pieces(pieceType type) {
	shape = pieces[type];
	width = 30;
	height = 30;
	xpos=(800-(30*shape[0].size()))/2;
	ypos=100-(30*shape.size());
}



void Pieces::renderPiece(){
		for (int i = 0; i < shape.size(); i++) {
		for (int j = 0; j < shape[i].size(); j++) {
			if (shape[i][j] == 1) {
				DrawRectangle(xpos + j * 30, ypos + i * 30, 30, 30, BLUE);
				DrawRectangleLines(xpos + j * 30, ypos + i * 30, 30, 30, BLACK);
			}
		}
	}

}


void Pieces::translate(){
	ypos+=30;
}
