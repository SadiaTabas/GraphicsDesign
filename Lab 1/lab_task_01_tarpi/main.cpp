
#include <windows.h>
#include <GL/glut.h>

void drawTrapezoid() {

    glColor3ub(255, 0, 0);
    glBegin(GL_QUADS);
        glVertex2f(-5, -2);
        glVertex2f(5, -2);
        glVertex2f(3, 3);
        glVertex2f(-3, 3);
    glEnd();
}

void display() {
    glClearColor(1.0f, 1.0f, 1.0f, 1.0f);  // White background
    glClear(GL_COLOR_BUFFER_BIT);
    drawTrapezoid();
    glFlush();
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitWindowSize(600, 600);
    glutCreateWindow("Trapezoid");
    glutDisplayFunc(display);
    gluOrtho2D(-8, 8, -8, 8);
    glutMainLoop();
    return 0;
}
