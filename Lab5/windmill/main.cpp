#include <windows.h>  // for MS Windows
#include <GL/glut.h>  // GLUT, include glu.h and gl.h
#include<math.h>
float _angle=0.0f;
void millbody(){
glBegin(GL_POLYGON);
glColor3ub(237,74,39);
	glVertex2f(4.517,3.480);
	glVertex2f(4.76,5.803);
	glVertex2f(6.123,5.803);

	glVertex2f(6.391,3.480);
glEnd();
glBegin(GL_POLYGON);
glColor3ub(56,0,0);
    glVertex2f(4.76,5.803);
	glVertex2f(4.839,6.40);
	glVertex2f(5.396,6.720);
	glVertex2f(5.560,6.720);
	glVertex2f(6.038,6.40);
	glVertex2f(6.123,5.803);
glEnd();

glLineWidth(4);
glBegin(GL_LINES);
glColor3ub(50,49,30);

	glVertex2f(4.517,3.480);
	glVertex2f(4.76,5.803);

	glVertex2f(4.76,5.803);
	glVertex2f(6.123,5.803);

	glVertex2f(6.123,5.803);
	glVertex2f(6.391,3.480);

	glVertex2f(6.391,3.480);
    glVertex2f(4.517,3.480);

    glVertex2f(4.76,5.803);
	glVertex2f(4.839,6.40);

	glVertex2f(4.839,6.40);
	glVertex2f(5.396,6.720);

	glVertex2f(5.396,6.720);
	glVertex2f(5.560,6.720);

	glVertex2f(5.560,6.720);
	glVertex2f(6.038,6.40);

	glVertex2f(6.038,6.40);
	glVertex2f(6.123,5.803);

	glVertex2f(6.123,5.803);
	glVertex2f(4.76,5.803);
glEnd();

glBegin(GL_POLYGON);// Draw a Red 1x1 Square centered at origin
	for(int i=0;i<200;i++)
        {
            glColor3ub(1,1,1);
            float pi=3.1416;
            float A=(i*2*pi)/200;
            float r=0.244;
            float x = r * cos(A);
            float y = r * sin(A);
             glVertex2f(x+5.434,y+6.237);
        }
	glEnd();

}
void blades(){
    glPushMatrix();

    glTranslatef(5.434,6.237,0);
    glRotatef(_angle,0.0f,0.0f,1.0f);
    glTranslatef(-5.434,-6.237,0);

glLineWidth(4);
glBegin(GL_QUADS);
glColor3ub(150,162,50);
	glVertex2f(5.496,6.365);
	glVertex2f(5.571,6.289);
	glVertex2f(5.769,6.472);
	glVertex2f(5.686,6.565);

	glVertex2f(5.5,6.1);
	glVertex2f(5.678,5.906);
	glVertex2f(5.762,5.996);
	glVertex2f(5.571,6.179);

	glVertex2f(5.197,5.906);
	glVertex2f(5.106,5.994);
	glVertex2f(5.312,6.180);
	glVertex2f(5.390,6.113);

	glVertex2f(5.3,6.3);
	glVertex2f(5.386,6.370);
	glVertex2f(5.195,6.557);
	glVertex2f(5.115,6.483);


glColor3ub(150,205,100);

    glVertex2f(5.686,6.565);
    glVertex2f(5.948,6.305);
	glVertex2f(7.497,7.604);
	glVertex2f(7.104,7.985);

    glVertex2f(5.762,5.996);
    glVertex2f(5.51,5.726);
	glVertex2f(6.809,4.172);
	glVertex2f(7.190,4.563);


	glVertex2f(5.197,5.906);
	glVertex2f(4.928,6.176);
	glVertex2f(3.393,4.863);
	glVertex2f(3.768,4.483);

    glVertex2f(5.115,6.483);
    glVertex2f(5.384,6.733);
	glVertex2f(4.074,8.282);
	glVertex2f(3.689,7.909);


	glEnd();

	glPopMatrix();
}
void update(int value) {
    _angle -= 15.0f;
    if (_angle < -360) {
        _angle += 360;
    }
    glutPostRedisplay();
    glutTimerFunc(20, update, 0);
}

void display()
{
	glClearColor(1.0f, 1.0f, 1.0f, 0.0f);
	glClear(GL_COLOR_BUFFER_BIT);         // Clear the color buffer (background)

glLoadIdentity();
//glPushMatrix();
//glTranslatef(_move,0,0);
     millbody();
     blades();
//glPopMatrix();
 glutSwapBuffers();

	glFlush();  // Render now
}

/* Main function: GLUT runs as a console application starting at main()  */
int main(int argc, char** argv) {
	glutInit(&argc, argv);
	glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
	glutInitWindowSize(2000,1000);//glutInitWindowSize(1320, 1320);                // Initialize GLUT
	glutCreateWindow("RECTANGLE"); // Create a window with the given title
	   // Set the window's initial width & height
	glutDisplayFunc(display); // Register display callback handler for window re-paint
   glutTimerFunc(20, update, 0);

	glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-2, 15, -3, 10);
   glMatrixMode(GL_MODELVIEW);
	glutMainLoop();           // Enter the event-processing loop
	return 0;
}
