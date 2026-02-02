 #include <windows.h>
#include <GL/glut.h>
#include <math.h>

void GermanF() {

    glBegin(GL_POLYGON);
    glColor3ub(255, 204, 0);
    glVertex2f(2.0, 2.0);
    glVertex2f(6.0, 2.0);
    glVertex2f(6.0, 3.0);
    glVertex2f(2.0, 3.0);
    glEnd();

    // Middle - Red
    glBegin(GL_POLYGON);
    glColor3ub(221, 0, 0);
    glVertex2f(2.0, 3.0);
    glVertex2f(6.0, 3.0);
    glVertex2f(6.0, 4.0);
    glVertex2f(2.0, 4.0);
    glEnd();

    // Top - Black
    glBegin(GL_POLYGON);
    glColor3ub(0, 0, 0);
    glVertex2f(2.0, 4.0);
    glVertex2f(6.0, 4.0);
    glVertex2f(6.0, 5.0);
    glVertex2f(2.0, 5.0);
    glEnd();
}

void FranceFlag() {
    // Border
    glLineWidth(3);
    glColor3ub(0, 0, 0);
    glBegin(GL_LINE_LOOP);
    glVertex2f(-7.1, 1.9);
    glVertex2f(-0.9, 1.9);
    glVertex2f(-0.9, 5.1);
    glVertex2f(-7.1, 5.1);
    glEnd();

    // Blue
    glBegin(GL_POLYGON);
    glColor3ub(0, 85, 164);
    glVertex2f(-7.0, 2.0);
    glVertex2f(-5.0, 2.0);
    glVertex2f(-5.0, 5.0);
    glVertex2f(-7.0, 5.0);
    glEnd();

    // White
    glBegin(GL_POLYGON);
    glColor3ub(255, 255, 255);
    glVertex2f(-5.0, 2.0);
    glVertex2f(-3.0, 2.0);
    glVertex2f(-3.0, 5.0);
    glVertex2f(-5.0, 5.0);
    glEnd();

    // Red
    glBegin(GL_POLYGON);
    glColor3ub(239, 65, 53);
    glVertex2f(-3.0, 2.0);
    glVertex2f(-1.0, 2.0);
    glVertex2f(-1.0, 5.0);
    glVertex2f(-3.0, 5.0);
    glEnd();
}

void ItalyFlag() {


       glLineWidth(3);
    glColor3ub(0, 0, 0);  // Black border
    glBegin(GL_LINE_LOOP);
    glVertex2f(-9.1, -5.1);
    glVertex2f(-1.4, -5.1);
    glVertex2f(-1.4, -1.9);
    glVertex2f(-9.1, -1.9);
    glEnd();

     // Green
    glBegin(GL_POLYGON);
    glColor3ub(0, 146, 70);
    glVertex2f(-9.0, -5.0);
    glVertex2f(-6.5, -5.0);
    glVertex2f(-6.5, -2.0);
    glVertex2f(-9.0, -2.0);
    glEnd();

    // White
    glBegin(GL_POLYGON);
    glColor3ub(255, 255, 255);
    glVertex2f(-6.5, -5.0);
    glVertex2f(-4.0, -5.0);
    glVertex2f(-4.0, -2.0);
    glVertex2f(-6.5, -2.0);
    glEnd();

    // Red
    glBegin(GL_POLYGON);
    glColor3ub(206, 43, 55);
    glVertex2f(-4.0, -5.0);
    glVertex2f(-1.5, -5.0);
    glVertex2f(-1.5, -2.0);
    glVertex2f(-4.0, -2.0);
    glEnd();
}

void pBangladesh() {
    // Green
    glBegin(GL_POLYGON);
    glColor3ub(0, 106, 78);
    glVertex2f(0.0, -5.0);
    glVertex2f(4.0, -5.0);
    glVertex2f(4.0, -2.0);
    glVertex2f(0.0, -2.0);
    glEnd();

    // Red circle
    glBegin(GL_POLYGON);
    glColor3ub(218, 41, 28);
    float pi = 3.1416;
    for (int i = 0; i < 200; i++) {
        float A = (i * 2 * pi) / 200;
        float r = 0.7;
        float x = 2.0 + r * cos(A);
        float y = -3.5 + r * sin(A);
        glVertex2f(x, y);
    }
    glEnd();
}

void IndonesiaFlag() {
    // Border
    glLineWidth(3);
    glColor3ub(0, 0, 0);
    glBegin(GL_LINE_LOOP);
    glVertex2f(5.9, -5.1);
    glVertex2f(9.1, -5.1);
    glVertex2f(9.1, -1.9);
    glVertex2f(5.9, -1.9);
    glEnd();

    // Red
    glBegin(GL_POLYGON);
    glColor3ub(217, 0, 0);
    glVertex2f(6.0, -2.0);
    glVertex2f(9.0, -2.0);
    glVertex2f(9.0, -3.5);
    glVertex2f(6.0, -3.5);
    glEnd();

    // White
    glBegin(GL_POLYGON);
    glColor3ub(255, 255, 255);
    glVertex2f(6.0, -3.5);
    glVertex2f(9.0, -3.5);
    glVertex2f(9.0, -5.0);
    glVertex2f(6.0, -5.0);
    glEnd();
}

void display() {
    glClearColor(1.0f, 1.0f, 1.0f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);

    GermanF();
    FranceFlag();
    ItalyFlag();
    pBangladesh();
    IndonesiaFlag();

    glFlush();
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitWindowSize(800, 800);
    glutCreateWindow("Flags of 5 Different Countries");

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-10, 10, -10, 10);

    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}
