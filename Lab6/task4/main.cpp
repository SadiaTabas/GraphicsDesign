#include<windows.h>
#include<cstdio>
#include <GL/gl.h>
#include <GL/glut.h>

GLfloat position = 0.0f;
GLfloat position1 = 0.0f;
GLfloat position2 = 0.0f;
GLfloat position3 = 0.0f;

void display();

void display() {
   glClear(GL_COLOR_BUFFER_BIT);
   glLoadIdentity();

   gluOrtho2D(-10,40,-10,40);

   // Orange quad
   glPushMatrix();
   glTranslatef(position,0.0f, 0.0f);
   glBegin(GL_QUADS);
      glColor3f(1.0f, 0.5f, 0.0f);
      glVertex2f(4,16);
      glVertex2f(8,16);
      glVertex2f(8,12);
      glVertex2f(4,12);
   glEnd();
   glPopMatrix();

   // Purple triangle
   glPushMatrix();
   glTranslatef(0.0f,position1, 0.0f);
   glBegin(GL_TRIANGLES);
      glColor3f(0.5f, 0.0f, 0.5f);
      glVertex2f(18,8);
      glVertex2f(16,4);
      glVertex2f(20,4);
   glEnd();
   glPopMatrix();

   // Pink quad
   glPushMatrix();
   glTranslatef(position2,0.0f, 0.0f);
   glBegin(GL_QUADS);
      glColor3f(1.0f, 0.0f, 1.0f);
      glVertex2f(30,16);
      glVertex2f(28,14);
      glVertex2f(30,12);
      glVertex2f(32,14);
   glEnd();
   glPopMatrix();

   // Red triangle
   glPushMatrix();
   glTranslatef(0.0f,position3, 0.0f);
   glBegin(GL_TRIANGLES);
      glColor3f(1.0f, 0.0f, 0.0f);
      glVertex2f(16,30);
      glVertex2f(18,26);
      glVertex2f(20,30);
   glEnd();
   glPopMatrix();

   glFlush();
}

void handleKeypress(unsigned char key, int x, int y) {
    switch (key) {
        case 'd':
            position += 1.0f;
            if(position > 40)
                position = -10.0f;
            break;
        case 'w':
            position1 += 1.0f;
            if(position1 > 40)
                position1 = -10.0f;
            break;
        case 'a':
            position2 -= 1.0f;
            if(position2 < -40)
                position2 = 10.0f;
            break;
        case 's':
            position3 -= 1.0f;
            if(position3 < -40.0f)
                position3 = 10.0f;
            break;
    }
    glutPostRedisplay();
}

int main(int argc, char** argv) {
   glutInit(&argc, argv);
   glutCreateWindow("Translation Animation");
   glLoadIdentity();

   glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
   glutDisplayFunc(display);
   glutKeyboardFunc(handleKeypress);

   glutMainLoop();
   return 0;
}
