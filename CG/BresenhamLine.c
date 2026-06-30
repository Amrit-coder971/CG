//#include <GLUT/glut.h>
//#include <OpenGL/gl.h>
//#include <OpenGL/glu.h>
//#include <stdlib.h>
//
//#define WIDTH 800
//#define HEIGHT 600
//
//// Line endpoints
//int xStart = 100;
//int yStart = 100;
//int xEnd = 500;
//int yEnd = 400;
//
//void drawBresenhamLine(int x1, int y1, int x2, int y2)
//{
//    int dx = abs(x2 - x1);
//    int dy = abs(y2 - y1);
//
//    int sx = (x1 < x2) ? 1 : -1;
//    int sy = (y1 < y2) ? 1 : -1;
//
//    int err = dx - dy;
//
//    glColor3f(1.0f, 1.0f, 0.0f);   // Yellow
//    glPointSize(3.0f);
//
//    glBegin(GL_POINTS);
//
//    while (1)
//    {
//        glVertex2i(x1, y1);
//
//        if (x1 == x2 && y1 == y2)
//            break;
//
//        int e2 = 2 * err;
//
//        if (e2 > -dy)
//        {
//            err -= dy;
//            x1 += sx;
//        }
//
//        if (e2 < dx)
//        {
//            err += dx;
//            y1 += sy;
//        }
//    }
//
//    glEnd();
//}
//
//void display()
//{
//    glClear(GL_COLOR_BUFFER_BIT);
//
//    drawBresenhamLine(xStart, yStart, xEnd, yEnd);
//
//    // Start Point (Green)
//    glColor3f(0.0f, 1.0f, 0.0f);
//    glPointSize(8.0f);
//    glBegin(GL_POINTS);
//    glVertex2i(xStart, yStart);
//    glEnd();
//
//    // End Point (Red)
//    glColor3f(1.0f, 0.0f, 0.0f);
//    glPointSize(8.0f);
//    glBegin(GL_POINTS);
//    glVertex2i(xEnd, yEnd);
//    glEnd();
//
//    glFlush();
//}
//
//void keyboard(unsigned char key, int x, int y)
//{
//    if (key == 27)
//        exit(0);
//}
//
//void init()
//{
//    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
//
//    glMatrixMode(GL_PROJECTION);
//    glLoadIdentity();
//
//    gluOrtho2D(0, WIDTH, 0, HEIGHT);
//}
//
//int main(int argc, char **argv)
//{
//    glutInit(&argc, argv);
//    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
//    glutInitWindowSize(WIDTH, HEIGHT);
//    glutInitWindowPosition(100, 100);
//
//    glutCreateWindow("Bresenham Line Drawing Algorithm");
//
//    init();
//
//    glutDisplayFunc(display);
//    glutKeyboardFunc(keyboard);
//
//    glutMainLoop();
//
//    return 0;
//}
