//#include <GLUT/glut.h>
//#include <OpenGL/gl.h>
//#include <OpenGL/glu.h>
//#include <stdio.h>
//
//// Rectangle coordinates
//int rectX1 = 100;
//int rectY1 = 100;
//int rectX2 = 200;
//int rectY2 = 200;
//
//// Translation factors
//int tx = 0;
//int ty = 0;
//
//// Draw rectangle
//void drawRectangle(int xStart, int yStart, int xEnd, int yEnd)
//{
//    glBegin(GL_LINE_LOOP);
//        glVertex2i(xStart, yStart);
//        glVertex2i(xEnd, yStart);
//        glVertex2i(xEnd, yEnd);
//        glVertex2i(xStart, yEnd);
//    glEnd();
//}
//
//// Display function
//void display(void)
//{
//    glClear(GL_COLOR_BUFFER_BIT);
//
//    // Original rectangle (Black)
//    glColor3f(0.0f, 0.0f, 0.0f);
//    drawRectangle(rectX1, rectY1, rectX2, rectY2);
//
//    // Translated rectangle (Red)
//    glColor3f(1.0f, 0.0f, 0.0f);
//    drawRectangle(rectX1 + tx,
//                  rectY1 + ty,
//                  rectX2 + tx,
//                  rectY2 + ty);
//
//    glFlush();
//}
//
//// Initialize OpenGL
//void init(void)
//{
//    glClearColor(1.0f, 1.0f, 1.0f, 1.0f);
//
//    glMatrixMode(GL_PROJECTION);
//    glLoadIdentity();
//
//    gluOrtho2D(0, 640, 0, 480);
//}
//
//int main(int argc, char **argv)
//{
//    printf("Enter translation factors (tx ty): ");
//    scanf("%d %d", &tx, &ty);
//
//    glutInit(&argc, argv);
//    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
//    glutInitWindowSize(640, 480);
//    glutInitWindowPosition(100, 100);
//    glutCreateWindow("2D Translation");
//
//    init();
//
//    glutDisplayFunc(display);
//
//    glutMainLoop();
//
//    return 0;
//}
