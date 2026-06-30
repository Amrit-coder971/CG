//#define GL_SILENCE_DEPRECATION
//
//#include <GLUT/glut.h>
//#include <OpenGL/gl.h>
//#include <OpenGL/glu.h>
//#include <stdio.h>
//
//float angle;
//int axis;
//
//// Display function
//void display()
//{
//    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
//
//    glMatrixMode(GL_MODELVIEW);
//    glLoadIdentity();
//
//    // Camera position
//    gluLookAt(0.0, 0.0, 10.0,
//              0.0, 0.0, 0.0,
//              0.0, 1.0, 0.0);
//
//    // Original Cube (White)
//    glPushMatrix();
//        glTranslatef(-3.0f, 0.0f, 0.0f);
//        glColor3f(1.0f, 1.0f, 1.0f);
//        glutWireCube(2.0);
//    glPopMatrix();
//
//    // Rotated Cube (Red)
//    glPushMatrix();
//        glTranslatef(3.0f, 0.0f, 0.0f);
//
//        if(axis == 1)
//            glRotatef(angle, 1.0, 0.0, 0.0);   // X-axis
//        else if(axis == 2)
//            glRotatef(angle, 0.0, 1.0, 0.0);   // Y-axis
//        else
//            glRotatef(angle, 0.0, 0.0, 1.0);   // Z-axis
//
//        glColor3f(1.0f, 0.0f, 0.0f);
//        glutWireCube(2.0);
//    glPopMatrix();
//
//    glFlush();
//}
//
//// Initialize OpenGL
//void init()
//{
//    glClearColor(0.0, 0.0, 0.0, 1.0);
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
//    printf("Enter rotation angle: ");
//    scanf("%f", &angle);
//
//    printf("Rotate about:\n");
//    printf("1. X-axis\n");
//    printf("2. Y-axis\n");
//    printf("3. Z-axis\n");
//    printf("Enter choice: ");
//    scanf("%d", &axis);
//
//    glutInit(&argc, argv);
//    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB | GLUT_DEPTH);
//    glutInitWindowSize(640, 480);
//    glutInitWindowPosition(100, 100);
//    glutCreateWindow("3D Rotation Transformation");
//
//    init();
//
//    glutDisplayFunc(display);
//
//    glutMainLoop();
//
//    return 0;
//}
