 #include <windows.h>
#include <GL/glut.h>

void Chess() {
    // Row 1
    glColor3f(1, 1, 1);
    glBegin(GL_QUADS);
        glVertex2f(0, 0);
        glVertex2f(1, 0);
        glVertex2f(1, 1);
        glVertex2f(0, 1);
    glEnd();

    glColor3f(0, 0, 0);
    glBegin(GL_QUADS);
        glVertex2f(1, 0);
        glVertex2f(2, 0);
        glVertex2f(2, 1);
        glVertex2f(1, 1);
    glEnd();

    glColor3f(1, 1, 1);
    glBegin(GL_QUADS);
        glVertex2f(2, 0);
        glVertex2f(3, 0);
        glVertex2f(3, 1);
        glVertex2f(2, 1);
    glEnd();

    glColor3f(0, 0, 0);
    glBegin(GL_QUADS);
        glVertex2f(3, 0);
        glVertex2f(4, 0);
        glVertex2f(4, 1);
        glVertex2f(3, 1);
    glEnd();


    glColor3f(0, 0, 0);
    glBegin(GL_QUADS);
        glVertex2f(0, 1);
        glVertex2f(1, 1);
        glVertex2f(1, 2);
        glVertex2f(0, 2);
    glEnd();

    glColor3f(1, 1, 1);
    glBegin(GL_QUADS);
        glVertex2f(1, 1);
        glVertex2f(2, 1);
        glVertex2f(2, 2);
        glVertex2f(1, 2);
    glEnd();

    glColor3f(0, 0, 0);
    glBegin(GL_QUADS);
        glVertex2f(2, 1);
        glVertex2f(3, 1);
        glVertex2f(3, 2);
        glVertex2f(2, 2);
    glEnd();

    glColor3f(1, 1, 1);
    glBegin(GL_QUADS);
        glVertex2f(3, 1);
        glVertex2f(4, 1);
        glVertex2f(4, 2);
        glVertex2f(3, 2);
    glEnd();


    glColor3f(1, 1, 1);
    glBegin(GL_QUADS);
        glVertex2f(0, 2);
        glVertex2f(1, 2);
        glVertex2f(1, 3);
        glVertex2f(0, 3);
    glEnd();

    glColor3f(0, 0, 0);
    glBegin(GL_QUADS);
        glVertex2f(1, 2);
        glVertex2f(2, 2);
        glVertex2f(2, 3);
        glVertex2f(1, 3);
    glEnd();

    glColor3f(1, 1, 1);
    glBegin(GL_QUADS);
        glVertex2f(2, 2);
        glVertex2f(3, 2);
        glVertex2f(3, 3);
        glVertex2f(2, 3);
    glEnd();

    glColor3f(0, 0, 0);
    glBegin(GL_QUADS);
        glVertex2f(3, 2);
        glVertex2f(4, 2);
        glVertex2f(4, 3);
        glVertex2f(3, 3);
    glEnd();


    glColor3f(0, 0, 0);
    glBegin(GL_QUADS);
        glVertex2f(0, 3);
        glVertex2f(1, 3);
        glVertex2f(1, 4);
        glVertex2f(0, 4);
    glEnd();

    glColor3f(1, 1, 1);
    glBegin(GL_QUADS);
        glVertex2f(1, 3);
        glVertex2f(2, 3);
        glVertex2f(2, 4);
        glVertex2f(1, 4);
    glEnd();

    glColor3f(0, 0, 0);
    glBegin(GL_QUADS);
        glVertex2f(2, 3);
        glVertex2f(3, 3);
        glVertex2f(3, 4);
        glVertex2f(2, 4);
    glEnd();

    glColor3f(1, 1, 1);
    glBegin(GL_QUADS);
        glVertex2f(3, 3);
        glVertex2f(4, 3);
        glVertex2f(4, 4);
        glVertex2f(3, 4);
    glEnd();
}

void display() {
    glClearColor(0.8f, 0.8f, 0.8f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);

    Chess();
    glFlush();
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitWindowSize(640, 640);
    glutCreateWindow("4x4 Chessboard");

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0, 4, 0, 4);

    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}























