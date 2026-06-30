//#define GL_SILENCE_DEPRECATION
//
//#include <GLUT/glut.h>
//#include <OpenGL/gl.h>
//#include <OpenGL/glu.h>
//#include <stdio.h>
//
//// Translation factors
//float tx = 0.0f;
//float ty = 0.0f;
//float tz = 0.0f;
//
//// Draw Cube
//void drawCube()
//{
//    glutWireCube(2.0);
//}
//
//// Display Function
//void display()
//{
//    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
//
//    glMatrixMode(GL_MODELVIEW);
//    glLoadIdentity();
//
//    // Camera Position
//    gluLookAt(0.0, 0.0, 10.0,
//              0.0, 0.0, 0.0,
//              0.0, 1.0, 0.0);
//
//    // Original Cube (Black)
//    glPushMatrix();
//        glColor3f(0.0f, 0.0f, 0.0f);
//        glTranslatef(-3.0f, 0.0f, 0.0f);
//        drawCube();
//    glPopMatrix();
//
//    // Translated Cube (Red)
//    glPushMatrix();
//        glColor3f(1.0f, 0.0f, 0.0f);
//        glTranslatef(-3.0f + tx,
//                     0.0f + ty,
//                     0.0f + tz);
//        drawCube();
//    glPopMatrix();
//
//    glFlush();
//}
//
//// Initialize OpenGL
//void init()
//{
//    glClearColor(1.0, 1.0, 1.0, 1.0);
//    glEnable(GL_DEPTH_TEST);
//
//    glMatrixMode(GL_PROJECTION);
//    glLoadIdentity();
//
//    gluPerspective(60.0, 640.0/480.0, 1.0, 100.0);
//}
//
//int main(int argc, char **argv)
//{
//    printf("Enter translation factors (tx ty tz): ");
//    scanf("%f %f %f", &tx, &ty, &tz);
//
//    glutInit(&argc, argv);
//    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB | GLUT_DEPTH);
//    glutInitWindowSize(640, 480);
//    glutInitWindowPosition(100, 100);
//    glutCreateWindow("3D Translation Transformation");
//
//    init();
//
//    glutDisplayFunc(display);
//
//    glutMainLoop();
//
//    return 0;
//}
