 #include <windows.h>
#include <GL/glut.h>
#include <cmath>

void drawCircle(float cx, float cy, float r, int num_segments) {
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(cx, cy);
    for (int i = 0; i <= num_segments; i++) {
        float theta = 2.0f * 3.1415926f * i / num_segments;
        float x = r * cosf(theta);
        float y = r * sinf(theta);
        glVertex2f(cx + x, cy + y);
    }
    glEnd();
}


//   LAMPPOST
  void lamppost(){

glBegin(GL_QUADS);
glColor3ub(246,183,137);
	glVertex2f(365.002,-180.353);
	glVertex2f(385.267,-180.353);
    glVertex2f(385.267,200.314);
	glVertex2f(365.002,200.314);




	glColor3ub(220,131,66);//red

	glVertex2f(350,-200);    // x, y
	glVertex2f(400,-200);
    glVertex2f(385.267,-160);
	glVertex2f(365.002,-160);

glColor3ub(246,183,137);
	 glVertex2f(385.267,200.314);
     glVertex2f(450,200);
     glVertex2f(450,188.842);
     glVertex2f(385.267,188.842);

     glColor3ub(246,183,137);

	 glVertex2f(365.002,200.314);
     glVertex2f(365.002,188.842);
     glVertex2f(300.415,188.842);
     glVertex2f(300.415,200.314);

     glColor3ub(246,183,137);

	 glVertex2f(300.415,188.842);
     glVertex2f(305.797,188.842);
     glVertex2f(305.797,130.093);
     glVertex2f(300.415,130.093);

     glVertex2f(450,190);
     glVertex2f(450,130);
     glVertex2f(443.860,130.093);
     glVertex2f(443.860,190);


glVertex2f(450, 190);
    glVertex2f(450, 130);
    glVertex2f(443.860, 130.093);
    glVertex2f(443.860, 190);


glEnd();


    glBegin(GL_POLYGON);
	for(int i=0;i<200;i++)
        {
            glColor3ub(247,250,8);
            float pi=3.1416;
            float A=(i*2*pi)/200;
            float r=20;
            float x = r * cos(A);
            float y = r * sin(A);
            glVertex2f(x+302.617,y+129.902 );
        }

	glEnd();

	glBegin(GL_POLYGON);
	for(int i=0;i<200;i++)
        {
            glColor3ub(247,250,8);
            float pi=3.1416;
            float A=(i*2*pi)/200;
            float r=20;
            float x = r * cos(A);
            float y = r * sin(A);
            glVertex2f(x+446.918,y+129.902 );
        }

	glEnd();

}




//  DISPLAY
void display() {
    glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    glClear(GL_COLOR_BUFFER_BIT);


    lamppost();


    glFlush();
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutCreateWindow("  Lamp ");
    glutInitWindowSize(700, 500);
    glutDisplayFunc(display);
    gluOrtho2D(-700,500,-700,500);
    glutMainLoop();
    return 0;
}
