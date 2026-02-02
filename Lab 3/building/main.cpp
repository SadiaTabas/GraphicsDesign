 #include <windows.h>
#include <GL/glut.h>
#include <cmath>



void building(){

glBegin(GL_QUADS);
	glColor3ub( 245, 222, 179);//red
	glVertex2f(-200, 300);    // x, y
	glVertex2f(-200,-200);

	glVertex2f(200, -200);
	glVertex2f(200, 300);    // x, y


	glEnd();




}
void buildingroof(){

glBegin(GL_QUADS);
	glColor3ub( 160, 82, 45);//red
	glVertex2f(-200, 330.115);    // x, y
	glVertex2f(200,330.115);

	glVertex2f(200, 300);
	glVertex2f(-200, 300);    // x, y


	glEnd();




}
void corridor(){

glBegin(GL_QUADS);
	glColor3ub(205, 133, 63);//red
	glVertex2f(-30.582, 349.917);    // x, y
	glVertex2f(30.582, 349.917);
    glVertex2f(30.582, -199.787);
	glVertex2f(-30.582, -199.787);
	   // x, y


	glEnd();

}
void windows(){

glBegin(GL_QUADS);
	glColor3ub(127,161,167);//red

	glVertex2f(-140,-160);    // 1
	glVertex2f(-80,-160);
    glVertex2f(-80,-120);
	glVertex2f(-140,-120);

       // x, y
	glVertex2f(80,-160);  //2
	glVertex2f(140,-160);
    glVertex2f(140,-120);
    glVertex2f(80,-120);

    glVertex2f(-140,-20);  //3
	glVertex2f(-80,-20);
    glVertex2f(-80,-60);
    glVertex2f(-140,-60);

    glVertex2f(80,-20);    // 4
	glVertex2f(140,-20);
    glVertex2f(140,-60);
	glVertex2f(80,-60);

	glVertex2f(-140,80);    // 5
	glVertex2f(-80,80);
    glVertex2f(-80,40);
	glVertex2f(-140,40);

	glVertex2f(80,40);    // 6
	glVertex2f(140,40);
    glVertex2f(140,80);
	glVertex2f(80,80);

	glVertex2f(-140,180);    // 7
	glVertex2f(-80,180);
    glVertex2f(-80,140);
	glVertex2f(-140,140);


	glVertex2f(80,180);    // 8
	glVertex2f(140,180);
    glVertex2f(140,140);
	glVertex2f(80,140);

	glVertex2f(-140,280);    // 9
	glVertex2f(-80,280);
    glVertex2f(-80,240);
	glVertex2f(-140,240);

	glVertex2f(80,280);    // 10
	glVertex2f(140,280);
    glVertex2f(140,240);
	glVertex2f(80,240);


	glColor3ub(115,61,26);

	glVertex2f(-24,-140);    // door1
	glVertex2f(0,-153);
    glVertex2f(0,-197);
	glVertex2f(-24,-200.215);

	glVertex2f(24,-140);    // door2
	glVertex2f(0,-153);
    glVertex2f(0,-197);
	glVertex2f(24,-200.215);




	glEnd();


	glBegin(GL_POLYGON);
	glColor3ub(4,243,251);//red

	glVertex2f(0,280);    // 1
	glVertex2f(-20,260);
    glVertex2f(-20,220);
	glVertex2f(20,220);
	glVertex2f(20,260);
	glVertex2f(0,280);

	glEnd();


	glBegin(GL_POLYGON);
	glColor3ub(4,243,251);//red

	glVertex2f(0,180);    // 2
	glVertex2f(-20,160);
    glVertex2f(-20,120);
	glVertex2f(20,120);
	glVertex2f(20,160);
	glVertex2f(0,180);

	glEnd();

	glBegin(GL_POLYGON);
	glColor3ub(4,243,251);//red

	glVertex2f(0,80);    // 3
	glVertex2f(-20,60);
    glVertex2f(-20,20);
	glVertex2f(20,20);
	glVertex2f(20,60);
	glVertex2f(0,80);

	glEnd();

	glBegin(GL_POLYGON);
	glColor3ub(4,243,251);//red

	glVertex2f(0,-20);    // 4
	glVertex2f(-20,-40);
    glVertex2f(-20,-80);
	glVertex2f(20,-80);
	glVertex2f(20,-40);
	glVertex2f(0,-20);

	glEnd();

	glLineWidth(1);
glBegin(GL_LINES);
   glColor3ub(0,0,0);

   glVertex2f(0, -153);    // x, y
	glVertex2f(0,-197);


      glEnd();

}
void lines(){
    glLineWidth(3);
glBegin(GL_LINES);
   glColor3ub(238,246,247);

   glVertex2f(-200, -100);    // x, y
	glVertex2f(200,-100);

	glVertex2f(-200,0);
	glVertex2f(200, 0);

	glVertex2f(-200,100);
	glVertex2f(200, 100);

	glVertex2f(-200,200);
	glVertex2f(200,200);

	glVertex2f(-200,300);
	glVertex2f(200, 300);  // x, y

	   // x, y


	glEnd();

}



//  DISPLAY
void display() {
    glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
    glClear(GL_COLOR_BUFFER_BIT);

    building();
    buildingroof();
    corridor();
    lines();
    windows();


    glFlush();
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutCreateWindow("Scenario with Building, Tree, Lamp, and Car");
    glutInitWindowSize(700, 500);
    glutDisplayFunc(display);
    gluOrtho2D(-700,500,-700,500);
    glutMainLoop();
    return 0;
}
