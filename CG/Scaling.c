// #define GL_SILENCE_DEPRECATION

// #include <GLUT/glut.h>

// float x[3] = {150, 150, 200};
// float y[3] = {100, 150, 100};

// float sx = 2.0f;
// float sy = 2.0f;

// void drawTriangle(float X[], float Y[])
// {
//    glBegin(GL_LINE_LOOP);
//        glVertex2f(X[0], Y[0]);
//        glVertex2f(X[1], Y[1]);
//        glVertex2f(X[2], Y[2]);
//    glEnd();
// }

// void display()
// {
//    glClear(GL_COLOR_BUFFER_BIT);

//    // Original Triangle (Yellow)
//    glColor3f(1.0, 1.0, 0.0);
//    drawTriangle(x, y);

//    // Scaled Triangle (Cyan)
//    float xs[3], ys[3];

//    for(int i = 0; i < 3; i++)
//    {
//        xs[i] = x[i] * sx;
//        ys[i] = y[i] * sy;
//    }

//    glColor3f(0.0, 1.0, 1.0);
//    drawTriangle(xs, ys);

//    glFlush();
// }

// void init()
// {
//    glClearColor(0.0,0.0,0.0,1.0);

//    glMatrixMode(GL_PROJECTION);
//    glLoadIdentity();
//    gluOrtho2D(0,800,0,600);
// }

// int main(int argc,char **argv)
// {
//    glutInit(&argc,argv);
//    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
//    glutInitWindowSize(800,600);
//    glutCreateWindow("2D Scaling Transformation");

//    init();

//    glutDisplayFunc(display);

//    glutMainLoop();

//    return 0;
// }
