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

void display() {
    glClearColor(1.0f, 1.0f, 1.0f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);


    glColor3ub(100, 149, 237);
    glBegin(GL_QUADS);

        glVertex2f(2.0f, 3.0f);
        glVertex2f(9.0f, 3.0f);
        glVertex2f(9.0f, 2.0f);
        glVertex2f(2.0f, 2.0f);
    glEnd();


    glColor3ub(30, 144, 255);
    glBegin(GL_QUADS);
        glVertex2f(4.0f, 3.0f);
        glVertex2f(4.0f, 4.0f);
        glVertex2f(7.0f, 4.0f);
        glVertex2f(7.0f, 3.0f);
    glEnd();


    glColor3ub(173, 216, 230);
    glBegin(GL_QUADS);
        glVertex2f(4.2f, 3.1f);
        glVertex2f(4.2f, 3.8f);
        glVertex2f(6.8f, 3.8f);
        glVertex2f(6.8f, 3.1f);
    glEnd();
 glColor3ub(0, 0, 0);
    drawCircle(3.0f, 1.0f, 1.0f, 100);
    drawCircle(8.0f, 1.0f, 1.0f, 100);

    glColor3ub(192, 192, 192);
    drawCircle(3.0f, 1.0f, 0.4f, 50);
    drawCircle(8.0f, 1.0f, 0.4f, 50);


    glFlush();
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitWindowSize(600, 600);
    glutCreateWindow("Car");
    glutDisplayFunc(display);
    gluOrtho2D(-20, 20, -20, 20);
    glutMainLoop();
    return 0;
}
