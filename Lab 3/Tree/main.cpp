 #include <windows.h>
#include <GL/glut.h>
#include <cmath>

void drawCircle(float cx, float cy, float r, int num_segments) {
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(cx, cy);
    for (int i = 0; i <= num_segments; i++) {
        float theta = 2.0f * 3.1415926f * i / num_segments;
        float x = r * cosf(theta);
        float y = r * sinf(theta);
        glVertex2f(cx + x, cy + y);
    }
    glEnd();
}




//  TREE
void treebranch() {
    glBegin(GL_QUADS);
    glColor3ub( 101, 67, 33);
    glVertex2f(-461.658, 159.618);
    glVertex2f(-419.919,159.618);
    glVertex2f(-419.919, -199.719);
    glVertex2f(-461.658, -199.719);
    glEnd();
}

void treecircle1() {
    glBegin(GL_POLYGON);
    for(int i=0;i<200;i++) {
        glColor3ub( 34, 139, 34);
        float pi=3.1416;
        float A=(i*2*pi)/200;
        float r=69.929;
        float x = r * cos(A);
        float y = r * sin(A);
        glVertex2f(x-520.315,y+139.533 );
    }
    glEnd();
}

void treecircle2() {
    glBegin(GL_POLYGON);
    for(int i=0;i<200;i++) {
        glColor3ub( 34, 139, 34);
        float pi=3.1416;
        float A=(i*2*pi)/200;
        float r=69.929;
        float x = r * cos(A);
        float y = r * sin(A);
        glVertex2f(x-350.218,y+139.533 );
    }
    glEnd();
}

void treecircle3() {
    glBegin(GL_POLYGON);
    for(int i=0;i<200;i++) {
        glColor3ub( 34, 139, 34);
        float pi=3.1416;
        float A=(i*2*pi)/200;
        float r=100;
        float x = r * cos(A);
        float y = r * sin(A);
        glVertex2f(x-440,y+180.002 );
    }
    glEnd();
}



//  DISPLAY
void display() {
    glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    glClear(GL_COLOR_BUFFER_BIT);


    treebranch();
    treecircle1();
    treecircle2();
    treecircle3();


    glFlush();
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutCreateWindow("Scenario with Building, Tree, Lamp, and Car");
    glutInitWindowSize(700, 500);
    glutDisplayFunc(display);
    gluOrtho2D(-700,500,-700,500);
    glutMainLoop();
    return 0;
}
