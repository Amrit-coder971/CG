//#include <GLUT/glut.h>
//#include <stdlib.h>
//
//#define WIDTH 800
//#define HEIGHT 600
//
//int pixels[WIDTH][HEIGHT];
//
//// Draw one pixel
//void setPixel(int x, int y, int color)
//{
//    if (x >= 0 && x < WIDTH && y >= 0 && y < HEIGHT)
//        pixels[x][y] = color;
//}
//
//// Read one pixel
//int getPixel(int x, int y)
//{
//    if (x >= 0 && x < WIDTH && y >= 0 && y < HEIGHT)
//        return pixels[x][y];
//    return -1;
//}
//
//// Draw rectangle boundary
//void drawRectangle()
//{
//    for (int x = 100; x <= 300; x++)
//    {
//        setPixel(x,100,1);
//        setPixel(x,250,1);
//    }
//
//    for (int y = 100; y <= 250; y++)
//    {
//        setPixel(100,y,1);
//        setPixel(300,y,1);
//    }
//}
//
//// 4-connected Flood Fill
//void floodFill4(int x, int y, int oldColor, int newColor)
//{
//    if (x < 0 || x >= WIDTH || y < 0 || y >= HEIGHT)
//        return;
//
//    if (getPixel(x,y) != oldColor)
//        return;
//
//    setPixel(x,y,newColor);
//
//    floodFill4(x+1,y,oldColor,newColor);
//    floodFill4(x-1,y,oldColor,newColor);
//    floodFill4(x,y+1,oldColor,newColor);
//    floodFill4(x,y-1,oldColor,newColor);
//}
//
//void display()
//{
//    glClear(GL_COLOR_BUFFER_BIT);
//
//    glBegin(GL_POINTS);
//
//    for(int x=0;x<WIDTH;x++)
//    {
//        for(int y=0;y<HEIGHT;y++)
//        {
//            if(pixels[x][y]==1)
//                glColor3f(1,1,1);      // boundary = white
//            else if(pixels[x][y]==2)
//                glColor3f(0,1,0);      // fill = green
//            else
//                continue;
//
//            glVertex2i(x,y);
//        }
//    }
//
//    glEnd();
//    glFlush();
//}
//
//int main(int argc,char **argv)
//{
//    drawRectangle();
//
//    // Fill inside rectangle
//    floodFill4(150,150,0,2);
//
//    glutInit(&argc,argv);
//    glutInitDisplayMode(GLUT_SINGLE|GLUT_RGB);
//    glutInitWindowSize(WIDTH,HEIGHT);
//    glutCreateWindow("Flood Fill - OpenGL");
//
//    glClearColor(0,0,0,1);
//
//    glMatrixMode(GL_PROJECTION);
//    glLoadIdentity();
//    gluOrtho2D(0,WIDTH,0,HEIGHT);
//
//    glutDisplayFunc(display);
//
//    glutMainLoop();
//
//    return 0;
//}
