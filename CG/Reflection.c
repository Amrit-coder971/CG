//#define GL_SILENCE_DEPRECATION
//
//#include <GLUT/glut.h>
//
//void display()
//{
//    glClear(GL_COLOR_BUFFER_BIT);
//
//    // Original rectangle (White)
//    glColor3f(1,1,1);
//    glBegin(GL_LINE_LOOP);
//        glVertex2i(100,100);
//        glVertex2i(200,100);
//        glVertex2i(200,200);
//        glVertex2i(100,200);
//    glEnd();
//
//    // Reflection about X-axis (Red)
//    glColor3f(1,0,0);
//    glBegin(GL_LINE_LOOP);
//        glVertex2i(100,-100);
//        glVertex2i(200,-100);
//        glVertex2i(200,-200);
//        glVertex2i(100,-200);
//    glEnd();
//
//    glFlush();
//}
//
//int Reflection(int argc,char **argv)
//{
//    glutInit(&argc,argv);
//    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
//    glutInitWindowSize(500,500);
//    glutCreateWindow("2D Reflection");
//
//    glClearColor(0,0,0,1);
//
//    glMatrixMode(GL_PROJECTION);
//    glLoadIdentity();
//    gluOrtho2D(-300,300,-300,300);
//
//    glutDisplayFunc(display);
//    glutMainLoop();
//
//    return 0;
//}
