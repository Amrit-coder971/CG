//#define GL_SILENCE_DEPRECATION
//
//#include <GLUT/glut.h>
//#include <OpenGL/gl.h>
//#include <OpenGL/glu.h>
//
//void display(void)
//{
//    glClear(GL_COLOR_BUFFER_BIT);
//
//    glColor3f(1.0, 1.0, 1.0);
//
//    glBegin(GL_POLYGON);
//        glVertex2i(200,100);
//        glVertex2i(300,150);
//        glVertex2i(270,250);
//        glVertex2i(130,250);
//        glVertex2i(100,150);
//    glEnd();
//
//    glFlush();
//}
//
//void init(void)
//{
//    glClearColor(0.0, 0.0, 0.0, 1.0);
//
//    glMatrixMode(GL_PROJECTION);
//    glLoadIdentity();
//    gluOrtho2D(0, 500, 0, 500);
//}
//
//int main(int argc, char **argv)
//{
//    glutInit(&argc, argv);
//    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
//    glutInitWindowSize(500, 500);
//    glutInitWindowPosition(100, 100);
//    glutCreateWindow("Polygon");
//
//    init();
//
//    glutDisplayFunc(display);
//    glutMainLoop();
//
//    return 0;
//}
