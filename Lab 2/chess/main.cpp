 #include <windows.h>
#include <GL/glut.h>

void Chess() {
    // First rectangle
    glBegin(GL_POLYGON);
             glColor3f(0.0f, 0.0f, 0.0f);
         glVertex2f(2, 1);
         glVertex2f(3.29, 1.01);
         glVertex2f(3.29, 2.21);
         glVertex2f(2.03, 2.25);

    glEnd();

    /*
    glBegin(GL_POLYGON);
    glColor3ub(221, 0, 0); // Red
    glVertex2f(2.0, 3.0);
    glVertex2f(6.0, 3.0);
    glVertex2f(6.0, 4.0);
    glVertex2f(2.0, 4.0);
    glEnd();

    // Third rectangle
    glBegin(GL_POLYGON);
    glColor3ub(0, 0, 0); // Black
    glVertex2f(2.0, 4.0);
    glVertex2f(6.0, 4.0);
    glVertex2f(6.0, 5.0);
    glVertex2f(2.0, 5.0);
    glEnd();

    // Side structure (simplified)
    glBegin(GL_POLYGON);
    glColor3ub(192, 192, 192); // Gray
    glVertex2f(2.0, 2.0);
    glVertex2f(2.0, 1.0);
    glVertex2f(2.0, 0.0);
    glVertex2f(2.4, -0.99);
    glVertex2f(2.42, 0.0);
    glVertex2f(2.4, 0.99);
    glVertex2f(2.42, 1.97);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3ub(0, 0, 0); // Black base
    glVertex2f(2.0, 0.0);
    glVertex2f(2.0, -1.0);
    glVertex2f(1.8, -1.15);
    glVertex2f(1.6, -1.35);
    glVertex2f(1.5, -1.5);
    glVertex2f(2.0, -1.55);
    glVertex2f(2.5, -1.55);
    glVertex2f(3.0, -1.5);
    glVertex2f(2.8, -1.3);
    glVertex2f(2.6, -1.1);
    glVertex2f(2.42, 0.0);
    glEnd();*/
}

void display() {
    glClearColor(1.0f, 1.0f, 1.0f, 1.0f); // White background
    glClear(GL_COLOR_BUFFER_BIT);

    Chess();
    glFlush();
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitWindowSize(640, 640); // Increased size for clarity
    glutCreateWindow("OpenGL Setup Test");


    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-8, 8, -8, 8);

    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}





















