//#define GL_SILENCE_DEPRECATION
//
//#include <GLUT/glut.h>
//#include <OpenGL/gl.h>
//#include <OpenGL/glu.h>
//
//void display()
//{
//    glClear(GL_COLOR_BUFFER_BIT);
//
//    glColor3f(1.0f, 1.0f, 1.0f);   // White triangle
//
//    glBegin(GL_TRIANGLES);
//        glVertex2i(100, 100);
//        glVertex2i(300, 100);
//        glVertex2i(200, 300);
//    glEnd();
//
//    glFlush();
//}
//
//int main(int argc, char **argv)
//{
//    glutInit(&argc, argv);
//    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
//    glutInitWindowSize(500, 500);
//    glutInitWindowPosition(200, 100);
//    glutCreateWindow("Triangle");
//
//    glClearColor(0.0, 0.0, 0.0, 1.0);   // Black background
//
//    glMatrixMode(GL_PROJECTION);
//    glLoadIdentity();
//    gluOrtho2D(0, 500, 0, 500);
//
//    glutDisplayFunc(display);
//
//    glutMainLoop();
//
//    return 0;
//}
