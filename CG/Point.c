//#include <GLUT/glut.h>
//#include <OpenGL/gl.h>
//#include <OpenGL/glu.h>
//
//void init()
//{
//    glClearColor(0.0, 0.0, 0.0, 1.0);
//
//    glMatrixMode(GL_PROJECTION);
//    glLoadIdentity();
//
//    gluOrtho2D(0, 500, 0, 500);
//}
//
//void display()
//{
//    glClear(GL_COLOR_BUFFER_BIT);
//
//    glColor3f(1.0, 1.0, 1.0);
//
//    glPointSize(8);
//
//    glBegin(GL_POINTS);
//        glVertex2i(100, 100);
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
//    glutInitWindowSize(500, 500);
//
//    glutCreateWindow("Point");
//
//    init();
//
//    glutDisplayFunc(display);
//
//    glutMainLoop();
//
//    return 0;
//}
