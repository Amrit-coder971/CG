//#define GL_SILENCE_DEPRECATION
//
//#include <GLUT/glut.h>
//#include <OpenGL/gl.h>
//#include <OpenGL/glu.h>
//
//void init(void)
//{
//    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
//    glEnable(GL_DEPTH_TEST);
//
//    glMatrixMode(GL_PROJECTION);
//    glLoadIdentity();
//    gluPerspective(60.0, 640.0 / 480.0, 1.0, 100.0);
//}
//
//void display(void)
//{
//    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
//
//    glMatrixMode(GL_MODELVIEW);
//    glLoadIdentity();
//
//    gluLookAt(0.0, 0.0, 10.0,
//              0.0, 0.0, 0.0,
//              0.0, 1.0, 0.0);
//
//    glPushMatrix();
//    glTranslatef(-3.0f, 0.0f, 0.0f);
//    glColor3f(1.0f, 1.0f, 1.0f);
//    glutWireCube(2.0);
//    glPopMatrix();
//
//    glPushMatrix();
//    glTranslatef(3.0f, 0.0f, 0.0f);
//    glScalef(1.0f, 1.0f, -1.0f);
//    glColor3f(1.0f, 0.0f, 0.0f);
//    glutWireCube(2.0);
//    glPopMatrix();
//
//    glutSwapBuffers();
//}
//
//int Reflection3D (int argc, char **argv)
//{
//    glutInit(&argc, argv);
//
//    // Double buffering + Depth buffer
//    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);
//
//    glutInitWindowSize(640, 480);
//    glutInitWindowPosition(100, 100);
//    glutCreateWindow("3D Reflection Transformation");
//
//    init();
//
//    glutDisplayFunc(display);
//
//    glutMainLoop();
//
//    return 0;
//}
