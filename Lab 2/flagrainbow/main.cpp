 #include <windows.h>
#include <GL/glut.h>

void drawRectangle() {


    glColor3ub( 236, 211, 237);
    glBegin(GL_POLYGON);
              glVertex2f(-2.0, 1.0);
        glVertex2f(2.0, 1.0);
        glVertex2f(2.0, 0.7);
        glVertex2f(-2.0, 0.7);
    glEnd();


    glColor3ub (131, 195, 204 );
    glBegin(GL_POLYGON);
        glVertex2f(-2.0, 0.7);
        glVertex2f(2.0, 0.7);
        glVertex2f(2.0, 0.4);
        glVertex2f(-2.0, 0.4);
    glEnd();


    glColor3ub (128, 217, 217  );
    glBegin(GL_POLYGON);
        glVertex2f(-2.0, 0.4);
        glVertex2f(2.0, 0.4);
        glVertex2f(2.0, 0.1);
        glVertex2f(-2.0, 0.1);
    glEnd();


    glColor3ub( 45, 168, 7 );
    glBegin(GL_POLYGON);
        glVertex2f(-2.0, 0.1);
        glVertex2f(2.0, 0.1);
        glVertex2f(2.0, -0.2);
        glVertex2f(-2.0, -0.2);
    glEnd();


    glColor3ub( 255, 99, 71 );
    glBegin(GL_POLYGON);
        glVertex2f(-2.0, -0.2);
        glVertex2f(2.0, -0.2);
        glVertex2f(2.0, -0.5);
        glVertex2f(-2.0, -0.5);
    glEnd();


    glColor3ub( 110, 106, 37);
    glBegin(GL_POLYGON);
        glVertex2f(-2.0, -0.5);
        glVertex2f(2.0, -0.5);
        glVertex2f(2.0, -0.8);
        glVertex2f(-2.0, -0.8);
    glEnd();


    glColor3ub( 224, 98, 76);
    glBegin(GL_POLYGON);
        glVertex2f(-2.0, -0.8);
        glVertex2f(2.0, -0.8);
        glVertex2f(2.0, -1.1);
        glVertex2f(-2.0, -1.1);
    glEnd();


    glColor3ub(255, 255, 255);
    glLineWidth(3);
    glBegin(GL_LINE_LOOP);
        glVertex2f(-2.0, -1.1);
        glVertex2f(2.0, -1.1);
        glVertex2f(2.0, 1.0);
        glVertex2f(-2.0, 1.0);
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
    glutCreateWindow("Rainbow Flag");
    glutDisplayFunc(display);

    gluOrtho2D(-8, 8, -8, 8);  // Set coordinate system
    glutMainLoop();

    return 0;
}
