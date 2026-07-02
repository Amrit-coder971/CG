// #define GL_SILENCE_DEPRECATION

// #include <GLUT/glut.h>

// float sx = 2.0f;
// float sy = 2.0f;
// float sz = 2.0f;

// float cube[8][3] = {
//     {0,0,0},
//     {100,0,0},
//     {100,100,0},
//     {0,100,0},
//     {30,30,30},
//     {130,30,30},
//     {130,130,30},
//     {30,130,30}
// };

// int edges[12][2] = {
//     {0,1},{1,2},{2,3},{3,0},
//     {4,5},{5,6},{6,7},{7,4},
//     {0,4},{1,5},{2,6},{3,7}
// };

// void drawCube(float v[][3], float tx, float ty)
// {
//     glBegin(GL_LINES);

//     for(int i=0;i<12;i++)
//     {
//         int a = edges[i][0];
//         int b = edges[i][1];

//         glVertex2f(v[a][0] + tx, v[a][1] + ty);
//         glVertex2f(v[b][0] + tx, v[b][1] + ty);
//     }

//     glEnd();
// }

// void display()
// {
//     glClear(GL_COLOR_BUFFER_BIT);

//     glColor3f(1.0,1.0,0.0);
//     drawCube(cube, 350, 150);

//     float scaled[8][3];

//     for(int i=0;i<8;i++)
//     {
//         scaled[i][0] = cube[i][0] * sx;
//         scaled[i][1] = cube[i][1] * sy;
//         scaled[i][2] = cube[i][2] * sz;
//     }

//     glColor3f(0.0,1.0,1.0);
//     drawCube(scaled, 600, 350);

//     glFlush();
// }

// void init()
// {
//     glClearColor(0.0,0.0,0.0,1.0);

//     glMatrixMode(GL_PROJECTION);
//     glLoadIdentity();
//     gluOrtho2D(0,1000,0,700);
// }

// int main(int argc,char **argv)
// {
//     glutInit(&argc,argv);
//     glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
//     glutInitWindowSize(1000,700);
//     glutCreateWindow("3D Scaling Transformation");

//     init();

//     glutDisplayFunc(display);

//     glutMainLoop();

//     return 0;
// }
