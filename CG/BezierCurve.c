//#include <GLUT/glut.h>
//#include <OpenGL/gl.h>
//#include <math.h>
//
//// Control Points
//float px1 = 100.0f, py1 = 300.0f;
//float px2 = 150.0f, py2 = 100.0f;
//float px3 = 250.0f, py3 = 100.0f;
//float px4 = 300.0f, py4 = 300.0f;
//
//void init()
//{
//    glClearColor(0.0, 0.0, 0.0, 1.0);
//
//    glMatrixMode(GL_PROJECTION);
//    glLoadIdentity();
//
//    gluOrtho2D(0.0, 640.0, 0.0, 480.0);
//}
//
//void display()
//{
//    glClear(GL_COLOR_BUFFER_BIT);
//
//    // Draw Bezier Curve
//    glColor3f(1.0, 1.0, 1.0);
//    glPointSize(2.0);
//
//    glBegin(GL_POINTS);
//
//    for (float t = 0.0f; t <= 1.0f; t += 0.001f)
//    {
//        float x =
//            powf(1.0f - t, 3.0f) * px1 +
//            3.0f * t * powf(1.0f - t, 2.0f) * px2 +
//            3.0f * t * t * (1.0f - t) * px3 +
//            t * t * t * px4;
//
//        float y =
//            powf(1.0f - t, 3.0f) * py1 +
//            3.0f * t * powf(1.0f - t, 2.0f) * py2 +
//            3.0f * t * t * (1.0f - t) * py3 +
//            t * t * t * py4;
//
//        glVertex2f(x, y);
//    }
//
//    glEnd();
//
//    // Draw Control Polygon
//    glColor3f(0.0, 1.0, 0.0);
//
//    glBegin(GL_LINE_STRIP);
//        glVertex2f(px1, py1);
//        glVertex2f(px2, py2);
//        glVertex2f(px3, py3);
//        glVertex2f(px4, py4);
//    glEnd();
//
//    // Draw Control Points
//    glPointSize(8.0);
//    glColor3f(1.0, 0.0, 0.0);
//
//    glBegin(GL_POINTS);
//        glVertex2f(px1, py1);
//        glVertex2f(px2, py2);
//        glVertex2f(px3, py3);
//        glVertex2f(px4, py4);
//    glEnd();
//
//    glFlush();
//}
//
//int main(int argc, char **argv)
//{
//    glutInit(&argc, argv);
//
//    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
//
//    glutInitWindowSize(640, 480);
//    glutInitWindowPosition(100, 100);
//
//    glutCreateWindow("Bezier Curve");
//
//    init();
//
//    glutDisplayFunc(display);
//
//    glutMainLoop();
//
//    return 0;
//}
