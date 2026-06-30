//#define GL_SILENCE_DEPRECATION
//#include <GLUT/glut.h>
//#include <OpenGL/gl.h>
//#include <OpenGL/glu.h>
//
//void drawWireframeCube() {
//    glBegin(GL_LINE_LOOP);
//        glVertex3f(-0.5f, -0.5f,  0.5f);
//        glVertex3f( 0.5f, -0.5f,  0.5f);
//        glVertex3f( 0.5f,  0.5f,  0.5f);
//        glVertex3f(-0.5f,  0.5f,  0.5f);
//    glEnd();
//
//    glBegin(GL_LINE_LOOP);
//        glVertex3f(-0.5f, -0.5f, -0.5f);
//        glVertex3f( 0.5f, -0.5f, -0.5f);
//        glVertex3f( 0.5f,  0.5f, -0.5f);
//        glVertex3f(-0.5f,  0.5f, -0.5f);
//    glEnd();
//
//
//
//    glBegin(GL_LINES);
//        glVertex3f(-0.5f, -0.5f,  0.5f); glVertex3f(-0.5f, -0.5f, -0.5f);
//        glVertex3f( 0.5f, -0.5f,  0.5f); glVertex3f( 0.5f, -0.5f, -0.5f);
//        glVertex3f( 0.5f,  0.5f,  0.5f); glVertex3f( 0.5f,  0.5f, -0.5f);
//        glVertex3f(-0.5f,  0.5f,  0.5f); glVertex3f(-0.5f,  0.5f, -0.5f);
//    glEnd();
//}
//
//void display() {
//    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
//    glMatrixMode(GL_MODELVIEW);
//    glLoadIdentity();
//    
//    gluLookAt(1.2, 1.2, 3.0,  0.0, 0.0, 0.0,  0.0, 1.0, 0.0);
//
//    glPushMatrix();
//        glTranslatef(0.2f, 0.4f, 0.0f);
//        glColor3f(1.0f, 1.0f, 0.0f);
//        drawWireframeCube();
//    glPopMatrix();
//    
//    glPushMatrix();
//        glTranslatef(0.2f, -0.4f, 0.0f);
//        glScalef(1.0f, -1.0f, 1.0f);
//        
//        glColor3f(0.0f, 1.0f, 1.0f);
//        drawWireframeCube();
//    glPopMatrix();
//    
//    glFlush();
//}
//
//void init() {
//    glClearColor(0.0, 0.0, 0.0, 1.0);     glEnable(GL_DEPTH_TEST);
//    
//    glMatrixMode(GL_PROJECTION);
//    glLoadIdentity();
//    gluPerspective(45.0, 1.0, 1.0, 10.0);
//}
//
//int main(int argc, char** argv) {
//    glutInit(&argc, argv);
//    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB | GLUT_DEPTH);
//    glutInitWindowSize(640, 480);
//    glutInitWindowPosition(100, 100);
//    glutCreateWindow("3D Reflection Transformation");
//    
//    init();
//    glutDisplayFunc(display);
//    glutMainLoop();
//    
//    return 0;
//}
