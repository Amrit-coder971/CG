//#define GL_SILENCE_DEPRECATION
//#include <GLUT/glut.h>
//#include <OpenGL/gl.h>
//#include <OpenGL/glu.h>
//
//
//
//#define WIDTH 800
//#define HEIGHT 600
//
//// Draw a single pixel
//void putPixel(int x, int y, float r, float g, float b)
//{
//    glColor3f(r, g, b);
//    glBegin(GL_POINTS);
//    glVertex2i(x, y);
//    glEnd();
//    glFlush();
//}
//
//// Read the color of a pixel
//void getPixel(int x, int y, float color[3])
//{
//    glReadPixels(x, y, 1, 1, GL_RGB, GL_FLOAT, color);
//}
//
//// 4-connected Boundary Fill
//void BoundaryFill(int x, int y,
//                   float fillColor[3],
//                   float boundaryColor[3])
//{
//    float current[3];
//    getPixel(x, y, current);
//
//    if ((current[0] != boundaryColor[0] ||
//         current[1] != boundaryColor[1] ||
//         current[2] != boundaryColor[2]) &&
//
//        (current[0] != fillColor[0] ||
//         current[1] != fillColor[1] ||
//         current[2] != fillColor[2]))
//    {
//        putPixel(x, y,
//                 fillColor[0],
//                 fillColor[1],
//                 fillColor[2]);
//
//        BoundaryFill(x + 1, y, fillColor, boundaryColor);
//        BoundaryFill(x - 1, y, fillColor, boundaryColor);
//        BoundaryFill(x, y + 1, fillColor, boundaryColor);
//        BoundaryFill(x, y - 1, fillColor, boundaryColor);
//    }
//}
//
//void display()
//{
//    glClear(GL_COLOR_BUFFER_BIT);
//
//    // Draw rectangle boundary (white)
//    glColor3f(1.0, 1.0, 1.0);
//
//    glBegin(GL_LINE_LOOP);
//        glVertex2i(200,150);
//        glVertex2i(600,150);
//        glVertex2i(600,400);
//        glVertex2i(200,400);
//    glEnd();
//
//    glFlush();
//
//    float fill[] = {0.0,1.0,0.0};      // Green
//    float boundary[] = {1.0,1.0,1.0};  // White
//
//    BoundaryFill(300,250,fill,boundary);
//
//    glFlush();
//}
//
//void init()
//{
//    glClearColor(0.0,0.0,0.0,1.0);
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
//
//    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
//    glutInitWindowSize(WIDTH, HEIGHT);
//    glutCreateWindow("Boundary Fill Algorithm");
//
//    init();
//
//    glutDisplayFunc(display);
//
//    glutMainLoop();
//
//    return 0;
//}
