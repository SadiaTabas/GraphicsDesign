#include <windows.h>
#include <GL/glut.h>

void drawShapes() {


    glColor3ub(0, 0, 0);
    glBegin(GL_LINES);
        glVertex2f(-8, 0);
        glVertex2f(8, 0);
        glVertex2f(0, -8);
        glVertex2f(0, 8);
    glEnd();


    glColor3ub(255, 0, 0);
      glLineWidth(5);
    glBegin(GL_QUADS);
        glVertex2f(-6, 4);
        glVertex2f(-3, 4);
        glVertex2f(-3, 2);
        glVertex2f(-6, 2);
    glEnd();

    glColor3ub(0, 200, 0);
    glBegin(GL_QUADS);
        glVertex2f(1, 3);
        glVertex2f(1, 4);
        glVertex2f(4, 4);
        glVertex2f(4, 3);
    glEnd();

    glBegin(GL_TRIANGLES);
        glVertex2f(6.38, 3.38);
        glVertex2f(4,4.8);
        glVertex2f(4, 2.21);
    glEnd();

    glColor3ub(120, 0, 180);
    glBegin(GL_TRIANGLES);
        glVertex2f(-2,-1);
        glVertex2f(-2, -5);
        glVertex2f(-5, -3);
    glEnd();


    glColor3ub(255, 255, 0);
    glBegin(GL_TRIANGLES);
        glVertex2f(2, -4);
        glVertex2f(6, -4);
        glVertex2f(4, -1);
    glEnd();
}

void display() { glClearColor(1.0f, 1.0f, 1.0f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);
    drawShapes();
    glFlush();
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitWindowSize(600, 600);
    glutCreateWindow("Shapes:");
    glutDisplayFunc(display);
    gluOrtho2D(-8, 8, -8, 8);
    glutMainLoop();
    return 0;
}
