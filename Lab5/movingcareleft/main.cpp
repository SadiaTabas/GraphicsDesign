#include <windows.h>  // for MS Windows
#include <GL/glut.h>  // GLUT, include glu.h and gl.h
#include<math.h>
float _angle=0.0f;
float _move=0.0f;
void carbody(){
glLineWidth(3);
glBegin(GL_POLYGON);
glColor3ub(255,0,0);
	glVertex2f(4.467,4.065);
	glVertex2f(4.686,6.489);
	glVertex2f(5.003,6.641);
	glVertex2f(7.293,6.654);
	glVertex2f(8.637,7.733);
	glVertex2f(8.948,7.895);
	glVertex2f(9.342,7.894);
	glVertex2f(11.316,7.972);
	glVertex2f(13.705,7.875);
	glVertex2f(13.873,7.758);
	glVertex2f(13.601,7.674);
	glVertex2f(15.071,6.573);
	glVertex2f(16.972,6.436);
	glVertex2f(18.476,6.144);
	glVertex2f(19.472,5.852);
	glVertex2f(19.498,4.065);
	glVertex2f(18.544,4.065);


glEnd();
glLineWidth(4);
glBegin(GL_LINES);
glColor3ub(75,79,79);
	glVertex2f(4.467,4.065);
	glVertex2f(4.686,6.489);

	glVertex2f(4.686,6.489);
	glVertex2f(5.003,6.641);

	glVertex2f(5.003,6.641);
	glVertex2f(7.293,6.654);

	glVertex2f(7.293,6.654);
	glVertex2f(8.637,7.733);

	glVertex2f(8.637,7.733);
	glVertex2f(8.948,7.895);

	glVertex2f(8.948,7.895);
	glVertex2f(9.342,7.894);

	glVertex2f(9.342,7.894);
	glVertex2f(11.316,7.972);

	glVertex2f(11.316,7.972);
	glVertex2f(13.705,7.875);

	glVertex2f(13.705,7.875);
	glVertex2f(13.873,7.758);

	glVertex2f(13.873,7.758);
	glVertex2f(13.601,7.674);

	glVertex2f(13.601,7.674);
	glVertex2f(15.071,6.573);

	glVertex2f(15.071,6.573);
	glVertex2f(16.972,6.436);

	glVertex2f(16.972,6.436);
	glVertex2f(18.476,6.144);

	glVertex2f(18.476,6.144);
	glVertex2f(19.472,5.852);

	glVertex2f(19.472,5.852);
	glVertex2f(19.498,4.065);

	glVertex2f(19.498,4.065);
	glVertex2f(18.544,4.065);

	glVertex2f(18.544,4.065);
	glVertex2f(4.467,4.065);


	glVertex2f(9.342,7.894);
	glVertex2f(7.914,6.803);

	glVertex2f(7.914,6.803);
	glVertex2f(7.914,5.1);

	glVertex2f(11.316,7.972);
	glVertex2f(11.647,6.356);

    glVertex2f(11.647,6.356);
    glVertex2f(11.647,4.065);

    glVertex2f(15.071,6.573);
    glVertex2f(15.071,4.065);


glEnd();

glBegin(GL_TRIANGLES);
 glColor3ub(75,79,79);
	glVertex2f(8.897,7.998);
	glVertex2f(7.279,6.694);
	glVertex2f(6.328,6.7);
	glEnd();

glBegin(GL_QUADS);
 glColor3ub(75,79,79);
	glVertex2f(13.601,7.674);
	glVertex2f(13.932,7.755);
	glVertex2f(15.562,6.633);
	glVertex2f(15.071,6.573);
	glEnd();

glBegin(GL_QUADS);
 glColor3ub(75,79,79);
	glVertex2f(8.203,6.636);
	glVertex2f(9.471,7.639);
	glVertex2f(11.165,7.683);
	glVertex2f(11.335,6.594);

	glVertex2f(11.464,7.682);
	glVertex2f(13.151,7.669);
	glVertex2f(14.527,6.626);
	glVertex2f(11.8,6.6);


	glEnd();

}

void wheels(float x,float y,float z){
    glPushMatrix();
    //glScalef(0.5f,-5.0f,0.0f);
    glTranslatef(x,y,z);
    glTranslatef(7.255,4.475,0);
    glRotatef(_angle,0.0f,0.0f,1.0f);
    glTranslatef(-7.255,-4.475,0);

   glBegin(GL_POLYGON);// Draw a Red 1x1 Square centered at origin
	for(int i=0;i<200;i++)
        {
            glColor3ub(75,79,79);
            float pi=3.1416;
            float A=(i*2*pi)/200;
            float r=1.23;
            float x = r * cos(A);
            float y = r * sin(A);
            glVertex2f(x+7.255,y+4.475);
        }

	glEnd();

	glBegin(GL_POLYGON);// Draw a Red 1x1 Square centered at origin
	for(int i=0;i<200;i++)
        {
            glColor3ub(162,168,168);
            float pi=3.1416;
            float A=(i*2*pi)/200;
            float r=0.767;
            float x = r * cos(A);
            float y = r * sin(A);
             glVertex2f(x+7.255,y+4.475);
        }

	glEnd();

glLineWidth(4);
glBegin(GL_LINES);
glColor3ub(75,79,79);
	glVertex2f(7.255,4.475);
	glVertex2f(7.738,5.071);

	glVertex2f(7.255,4.475);
	glVertex2f(7.841,3.980);

	glVertex2f(7.255,4.475);
	glVertex2f(6.721,3.934);

     glVertex2f(7.255,4.475);
	glVertex2f(6.678,4.980);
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
void update1(int value) {
_move += .4;
if(_move > 80.3)
{
_move = -50.0;
}
glutPostRedisplay();
glutTimerFunc(20, update1, 0);
}
void display()
{
	glClearColor(1.0f, 1.0f, 1.0f, 0.0f);
	glClear(GL_COLOR_BUFFER_BIT);         // Clear the color buffer (background)

glLoadIdentity();
glPushMatrix();
glTranslatef(_move,0,0);
     carbody();
     wheels(0,0,0);
      wheels(9.729,0,0);
glPopMatrix();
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
	glutTimerFunc(20, update1, 0);
	glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-50, 80, -20, 30);
    glMatrixMode(GL_MODELVIEW);
glutMainLoop();           // Enter the event-processing loop
	return 0;
}
