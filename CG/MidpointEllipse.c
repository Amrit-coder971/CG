//#include <GLUT/glut.h>
//#include <OpenGL/gl.h>
//#include <OpenGL/glu.h>
//#include <stdio.h>
//#include <stdlib.h>
//
//#define WIDTH 800
//#define HEIGHT 600
//
//int xc, yc, rx, ry;
//
//void drawEllipsePoints(int xc, int yc, int x, int y)
//{
//    glVertex2i(xc + x, yc + y);
//    glVertex2i(xc - x, yc + y);
//    glVertex2i(xc + x, yc - y);
//    glVertex2i(xc - x, yc - y);
//}
//
//void midpointEllipse()
//{
//    float dx, dy, d1, d2;
//    int x = 0;
//    int y = ry;
//
//    dx = 2 * ry * ry * x;
//    dy = 2 * rx * rx * y;
//
//    d1 = (ry * ry) - (rx * rx * ry) + (0.25f * rx * rx);
//
//    glColor3f(1.0, 1.0, 1.0);
//    glPointSize(2.0);
//
//    glBegin(GL_POINTS);
//
//    while (dx < dy)
//    {
//        drawEllipsePoints(xc, yc, x, y);
//
//        if (d1 < 0)
//        {
//            x++;
//            dx += 2 * ry * ry;
//            d1 += dx + ry * ry;
//        }
//        else
//        {
//            x++;
//            y--;
//
//            dx += 2 * ry * ry;
//            dy -= 2 * rx * rx;
//
//            d1 += dx - dy + ry * ry;
//        }
//    }
//
//    d2 = (ry * ry) * ((x + 0.5f) * (x + 0.5f))
//       + (rx * rx) * ((y - 1) * (y - 1))
//       - (rx * rx * ry * ry);
//
//    while (y >= 0)
//    {
//        drawEllipsePoints(xc, yc, x, y);
//
//        if (d2 > 0)
//        {
//            y--;
//            dy -= 2 * rx * rx;
//            d2 += rx * rx - dy;
//        }
//        else
//        {
//            y--;
//            x++;
//
//            dx += 2 * ry * ry;
//            dy -= 2 * rx * rx;
//
//            d2 += dx - dy + rx * rx;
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
//    midpointEllipse();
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
//int main(int argc, char **argv)
//{
//    printf("Enter center (xc yc): ");
//    scanf("%d %d", &xc, &yc);
//
//    printf("Enter x-radius and y-radius: ");
//    scanf("%d %d", &rx, &ry);
//
//    glutInit(&argc, argv);
//    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
//    glutInitWindowSize(WIDTH, HEIGHT);
//    glutInitWindowPosition(100, 100);
//    glutCreateWindow("Midpoint Ellipse Algorithm");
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
//    
//    return 0;
//}
