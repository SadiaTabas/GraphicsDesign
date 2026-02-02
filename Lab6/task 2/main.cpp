#include <windows.h>
#include <cstdio>
#include <GL/gl.h>
#include <GL/glut.h>

void dis();
void display();
void display2(int);
void display3();

void update(int value) {
    glutPostRedisplay();
    glutTimerFunc(100, update, 0);
}

void init() {

    glClearColor(1.0f, 0.5f, 0.0f, 1.0f);
}

void display3() {
    glClear(GL_COLOR_BUFFER_BIT);


    glClearColor(0.5f, 0.0f, 0.5f, 1.0f);

    glBegin(GL_LINES);

    glEnd();

    glFlush();
}

void display2(int val) {
    glutDisplayFunc(display3);
}

void display() {
    glClear(GL_COLOR_BUFFER_BIT);


    glClearColor(1.0f, 0.5f, 0.0f, 1.0f);

    glBegin(GL_LINES);

    glEnd();

    glutTimerFunc(2000, display2, 0);
    glFlush();
}

void dis() {
    glutDisplayFunc(display);
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitWindowSize(320, 320);
    glutInitWindowPosition(50, 50);
    glutCreateWindow("Translation Animation");

    dis();
    init();

    glutTimerFunc(100, update, 0);
    glutMainLoop();
    return 0;
}
