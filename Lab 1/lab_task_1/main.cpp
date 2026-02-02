#include <windows.h>
#include <GL/glut.h>

void drawRectangle() {
       glColor3ub(255,255, 255);
    glColor3ub(0, 0, 0);
    glLineWidth(3);
    glBegin(GL_LINES);
      glVertex2f(-2.01, -1.01);
    glVertex2f(2.01, -1.01);
    glVertex2f(2.01, 1.01);
    glVertex2f(-2.01, 1.01);

     glVertex2f(2.01, -1.01);
     glVertex2f(2.01, 1.01);
     glVertex2f(-2.01, 1.01);
      glVertex2f(-2.01, -1.01);
        glEnd();


}

void display() {
    glClearColor(1.0f, 1.0f, 1.0f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);
    drawRectangle();

    glFlush();
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitWindowSize(500, 500);
    glutCreateWindow("Rectangle");
    glutDisplayFunc(display);

    gluOrtho2D(-8, 8, -8, 8);
    glutMainLoop();

    return 0;
}
