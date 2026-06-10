 #include <stdio.h>
#include <stdlib.h>

#define ROWS 20
#define COLS 40

char canvas[ROWS][COLS];

void clearCanvas()
{
    int i, j;
    for(i = 0; i < ROWS; i++)
    {
        for(j = 0; j < COLS; j++)
        {
            canvas[i][j] = '_';
        }
    }
}

void displayCanvas()
{
    int i, j;
    for(i = 0; i < ROWS; i++)
    {
        for(j = 0; j < COLS; j++)
        {
            printf("%c", canvas[i][j]);
        }
        printf("\n");
    }
}

void drawLine(int row, int startCol, int endCol)
{
    int i;
    for(i = startCol; i <= endCol; i++)
    {
        canvas[row][i] = '*';
    }
}

void drawRectangle(int row, int col, int width, int height)
{
    int i;

    for(i = col; i < col + width; i++)
    {
        canvas[row][i] = '*';
        canvas[row + height - 1][i] = '*';
    }

    for(i = row; i < row + height; i++)
    {
        canvas[i][col] = '*';
        canvas[i][col + width - 1] = '*';
    }
}

void drawTriangle(int row, int col, int height)
{
    int i, j;

    for(i = 0; i < height; i++)
    {
        for(j = col - i; j <= col + i; j++)
        {
            if(i == height - 1 || j == col - i || j == col + i)
            {
                canvas[row + i][j] = '*';
            }
        }
    }
}

void drawCircle(int centerRow, int centerCol, int radius)
{
    int x, y;

    for(x = 0; x < ROWS; x++)
    {
        for(y = 0; y < COLS; y++)
        {
            int d = (x - centerRow) * (x - centerRow) +
                    (y - centerCol) * (y - centerCol);

            if(abs(d - radius * radius) <= radius)
            {
                canvas[x][y] = '*';
            }
        }
    }
}

void eraseArea(int row1, int col1, int row2, int col2)
{
    int i, j;

    for(i = row1; i <= row2; i++)
    {
        for(j = col1; j <= col2; j++)
        {
            canvas[i][j] = '_';
        }
    }
}

int main()
{
    int choice;

    clearCanvas();

    do
    {
        printf("\n===== 2D GRAPHICS EDITOR =====\n");
        printf("1. Draw Line\n");
        printf("2. Draw Rectangle\n");
        printf("3. Draw Triangle\n");
        printf("4. Draw Circle\n");
        printf("5. Delete Area\n");
        printf("6. Display Picture\n");
        printf("7. Clear Canvas\n");
        printf("0. Exit\n");

        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                drawLine(5, 5, 20);
                printf("Line Drawn\n");
                break;

            case 2:
                drawRectangle(2, 2, 12, 6);
                printf("Rectangle Drawn\n");
                break;

            case 3:
                drawTriangle(8, 20, 5);
                printf("Triangle Drawn\n");
                break;

            case 4:
                drawCircle(10, 30, 4);
                printf("Circle Drawn\n");
                break;

            case 5:
                eraseArea(0, 0, 5, 10);
                printf("Area Deleted\n");
                break;

            case 6:
                displayCanvas();
                break;

            case 7:
                clearCanvas();
                printf("Canvas Cleared\n");
                break;

            case 0:
                printf("Program Ended\n");
                break;

            default:
                printf("Invalid Choice\n");
        }

    } while(choice != 0);

    return 0;
}
