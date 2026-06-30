//#include <GLUT/glut.h>
//#include <OpenGL/gl.h>
//#include <OpenGL/glu.h>
//#include <stdio.h>
//#include <stdlib.h>
//
//#define WIDTH 800
//#define HEIGHT 600
//
//int xc = 400, yc = 300, r = 100;
//
//void drawCirclePoints(int xc, int yc, int x, int y)
//{
//    glVertex2i(xc + x, yc + y);
//    glVertex2i(xc - x, yc + y);
//    glVertex2i(xc + x, yc - y);
//    glVertex2i(xc - x, yc - y);
//
//    glVertex2i(xc + y, yc + x);
//    glVertex2i(xc - y, yc + x);
//    glVertex2i(xc + y, yc - x);
//    glVertex2i(xc - y, yc - x);
//}
//
//void midpointCircle()
//{
//    int x = 0;
//    int y = r;
//    int p = 1 - r;
//
//    glColor3f(1.0, 1.0, 1.0);
//    glPointSize(2.0);
//
//    glBegin(GL_POINTS);
//
//    while (x <= y)
//    {
//        drawCirclePoints(xc, yc, x, y);
//
//        x++;
//
//        if (p < 0)
//        {
//            p = p + 2 * x + 1;
//        }
//        else
//        {
//            y--;
//            p = p + 2 * x + 1 - 2 * y;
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
//    midpointCircle();
//
//    glFlush();
//}
//
//void keyboard(unsigned char key, int x, int y)
//{
//    if (key == 27) // ESC key
//        exit(0);
//}
//
//int main(int argc, char **argv)
//{
//    printf("Enter center (xc yc): ");
//    scanf("%d %d", &xc, &yc);
//
//    printf("Enter radius: ");
//    scanf("%d", &r);
//
//    glutInit(&argc, argv);
//    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
//    glutInitWindowSize(WIDTH, HEIGHT);
//    glutInitWindowPosition(100, 100);
//    glutCreateWindow("Midpoint Circle Algorithm");
//
//    glClearColor(0.0, 0.0, 0.0, 1.0);
//
//    glMatrixMode(GL_PROJECTION);
//    glLoadIdentity();
//    gluOrtho2D(0, WIDTH, 0, HEIGHT);
//
//    glutDisplayFunc(display);
//    glutKeyboardFunc(keyboard);
//
//    glutMainLoop();
//
//    return 0;
//}
