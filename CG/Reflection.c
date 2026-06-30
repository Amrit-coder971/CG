//#define GL_SILENCE_DEPRECATION
//#include <GLUT/glut.h>
//#include <OpenGL/gl.h>
//#include <OpenGL/glu.h>
//
//void drawRectangle(float x1, float y1, float x2, float y2) {
//    glBegin(GL_LINE_LOOP);
//        glVertex2f(x1, y1);
//        glVertex2f(x2, y1);
//        glVertex2f(x2, y2);
//        glVertex2f(x1, y2);
//    glEnd();
//}
//
//void display() {
//    glClear(GL_COLOR_BUFFER_BIT);
//    
//    glColor3f(1.0, 0.0, 0.0);
//    drawRectangle(100, 100, 200, 200);
//    
//    glColor3f(0.0, 0.0, 1.0);
//    drawRectangle(100, -100 + 300, 200, -200 + 300);
//    
//    glFlush();
//}
//
//void init() {
//    glClearColor(1.0, 1.0, 1.0, 1.0); // White background
//    glMatrixMode(GL_PROJECTION);
//    glLoadIdentity();
//    gluOrtho2D(0, 500, 0, 500);
//}
//
//int main(int argc, char** argv) {
//    glutInit(&argc, argv);
//    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
//    glutInitWindowSize(500, 500);
//    glutInitWindowPosition(100, 100);
//    glutCreateWindow("2D Reflection");
//    
//    init();
//    glutDisplayFunc(display);
//    glutMainLoop();
//    
//    return 0;
//}
