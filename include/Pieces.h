#ifndef __PIECES__
#define __PIECES__

#include <vector>

enum pieceType
{
    I_shape,
    Square_shape,
    T_shape,
    L_shape,
    N_shape,
    L_mirror,
    N_mirror
};

class Pieces {
public:
	Pieces(pieceType type);
	void renderPiece();
	void translate();

private:
	int xpos,ypos;	
	int width, height;
	std::vector<std::vector<int>> shape; 
};


#endif // __pieces__
