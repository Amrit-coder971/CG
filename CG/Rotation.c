//#define GL_SILENCE_DEPRECATION
//
//#include <GLUT/glut.h>
//#include <math.h>
//
//float angle = 45.0;
//
//void display()
//{
//    glClear(GL_COLOR_BUFFER_BIT);
//
//    // Original line (White)
//    glColor3f(1,1,1);
//    glBegin(GL_LINES);
//        glVertex2f(100,100);
//        glVertex2f(200,100);
//    glEnd();
//
//    // Rotate about origin
//    float r = angle * M_PI / 180.0;
//
//    float x1 = 100*cos(r) - 100*sin(r);
//    float y1 = 100*sin(r) + 100*cos(r);
//
//    float x2 = 200*cos(r) - 100*sin(r);
//    float y2 = 200*sin(r) + 100*cos(r);
//
//    // Rotated line (Red)
//    glColor3f(1,0,0);
//    glBegin(GL_LINES);
//        glVertex2f(x1,y1);
//        glVertex2f(x2,y2);
//    glEnd();
//
//    glFlush();
//}
//
//int main(int argc,char **argv)
//{
//    glutInit(&argc,argv);
//    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
//    glutInitWindowSize(500,500);
//    glutCreateWindow("2D Rotation");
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
