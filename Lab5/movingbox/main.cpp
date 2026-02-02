#include <windows.h>  // for MS Windows
#include <GL/glut.h>  // GLUT, include glu.h and gl.h
void box(float x, float y, float z) {
    glLoadIdentity();

    glPushMatrix();

    glTranslatef(x, y, z);
    glColor3ub(255, 0, 0);
    glBegin(GL_POLYGON);
        glVertex2f(2,8);
        glVertex2f(6,8);
        glVertex2f(6,4);
        glVertex2f(2,4);
    glEnd();
    glPopMatrix();
    glutSwapBuffers();
}

float x = 0.0f;

void update(int value) {
    x += 0.1f;
    glutPostRedisplay();
    glutTimerFunc(20, update, 0);
}


void display() {
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);  // Set background color to black
    glClear(GL_COLOR_BUFFER_BIT);  // Clear the color buffer (background)
    glLoadIdentity();  // Reset the modelview matrix
   box(x, 0.0f, 0.0f);
    box(-x, 0.0f, 0.0f);



    glFlush();
}


int main(int argc, char** argv) {
    glutInit(&argc, argv);  // Initialize GLUT
    glutInitWindowSize(1800,1600);
    glutCreateWindow("Moving Box");  // Create a window with the given title
      // Set the initial window size
    glMatrixMode(GL_PROJECTION);
    gluOrtho2D(-23, 30, -30, 30);  // Set the 2D orthographic projection
    glMatrixMode(GL_MODELVIEW);  // Set the window's initial width & height
    glutDisplayFunc(display);  // Register the display callback handler for window re-paint
    glutTimerFunc(20, update, 0);  // Add a timer to update the animation
    glutMainLoop();  // Enter the event-processing loop
    return 0;
}
