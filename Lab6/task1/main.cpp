#include <windows.h>
#include <cstdio>
#include <GL/gl.h>
#include <GL/glut.h>

void display();

void update(int value) {
    glutPostRedisplay();
    glutTimerFunc(100, update, 0);
}

void disback(int val) {
    glutDisplayFunc(display);
}


void display7() {
    glClear(GL_COLOR_BUFFER_BIT);
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
    glLoadIdentity();
    gluOrtho2D(0, 50, 0, 50);

    glBegin(GL_TRIANGLES);
        glColor3f(1.0f, 0.0f, 1.0f);
        glVertex2f(16, 30);
        glVertex2f(18, 26);
        glVertex2f(20, 30);
    glEnd();

    glutTimerFunc(2000, disback, 0);
    glFlush();
}


void display6(int val) {
    glutDisplayFunc(display7);
}


void display5() {
    glClear(GL_COLOR_BUFFER_BIT);
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
    glLoadIdentity();
    gluOrtho2D(0, 50, 0, 30);

    glBegin(GL_QUADS);
        glColor3f(0.0f, 1.0f, 1.0f);
        glVertex2f(30, 16);
        glVertex2f(28, 14);
        glVertex2f(30, 12);
        glVertex2f(32, 14);
    glEnd();

    glutTimerFunc(2000, display6, 0);
    glFlush();
}


void display4(int val) {
    glutDisplayFunc(display5);
}


void display3() {
    glClear(GL_COLOR_BUFFER_BIT);
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
    glLoadIdentity();
    gluOrtho2D(0, 30, -20, 20);

    glBegin(GL_TRIANGLES);
        glColor3f(0.5f, 0.0f, 0.5f);
        glVertex2f(18, 8);
        glVertex2f(16, 4);
        glVertex2f(20, 4);
    glEnd();

    glutTimerFunc(2000, display4, 0);
    glFlush();
}


void display2(int val) {
    glutDisplayFunc(display3);
}


void display() {
    glClear(GL_COLOR_BUFFER_BIT);
    glLoadIdentity();
    gluOrtho2D(0, 30, 0, 30);

    glBegin(GL_QUADS);
        glColor3f(1.0f, 0.5f, 0.0f);
        glVertex2f(4, 16);
        glVertex2f(8, 16);
        glVertex2f(8, 12);
        glVertex2f(4, 12);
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

    glutDisplayFunc(dis);
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
    glutTimerFunc(100, update, 0);

    glutMainLoop();
    return 0;
}
