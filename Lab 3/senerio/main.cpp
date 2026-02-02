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

//  TREE
void treebranch() {
    glBegin(GL_QUADS);
    glColor3ub( 101, 67, 33);
    glVertex2f(-461.658, 159.618);
    glVertex2f(-419.919,159.618);
    glVertex2f(-419.919, -199.719);
    glVertex2f(-461.658, -199.719);
    glEnd();
}

void treecircle1() {
    glBegin(GL_POLYGON);
    for(int i=0;i<200;i++) {
        glColor3ub( 34, 139, 34);
        float pi=3.1416;
        float A=(i*2*pi)/200;
        float r=69.929;
        float x = r * cos(A);
        float y = r * sin(A);
        glVertex2f(x-520.315,y+139.533 );
    }
    glEnd();
}

void treecircle2() {
    glBegin(GL_POLYGON);
    for(int i=0;i<200;i++) {
        glColor3ub( 34, 139, 34);
        float pi=3.1416;
        float A=(i*2*pi)/200;
        float r=69.929;
        float x = r * cos(A);
        float y = r * sin(A);
        glVertex2f(x-350.218,y+139.533 );
    }
    glEnd();
}

void treecircle3() {
    glBegin(GL_POLYGON);
    for(int i=0;i<200;i++) {
        glColor3ub( 34, 139, 34);
        float pi=3.1416;
        float A=(i*2*pi)/200;
        float r=100;
        float x = r * cos(A);
        float y = r * sin(A);
        glVertex2f(x-440,y+180.002 );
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


//  CAR
void car() {
    // Body
    glColor3ub(100, 149, 237);
    glBegin(GL_QUADS);
        glVertex2f(-150, -250);
        glVertex2f(150, -250);
        glVertex2f(150, -300);
        glVertex2f(-150, -300);
    glEnd();

    // Roof
    glColor3ub(30, 144, 255);
    glBegin(GL_QUADS);
        glVertex2f(-50, -250);
        glVertex2f(50, -250);
        glVertex2f(70, -200);
        glVertex2f(-70, -200);
    glEnd();

    // Windows
    glColor3ub(173, 216, 230);
    glBegin(GL_QUADS);
        glVertex2f(-40, -245);
        glVertex2f(40, -245);
        glVertex2f(55, -210);
        glVertex2f(-55, -210);
    glEnd();

    // Wheels
    glColor3ub(0, 0, 0);
    drawCircle(-100, -310, 40, 100);
    drawCircle(100, -310, 40, 100);
    glColor3ub(192, 192, 192);
    drawCircle(-100, -310, 15, 100);
    drawCircle(100, -310, 15, 100);
}

//  DISPLAY
void display() {
    glClearColor(1.0f, 1.0f, 1.0f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);

    building();
    buildingroof();
    corridor();
    lines();
    windows();
    treebranch();
    treecircle1();
    treecircle2();
    treecircle3();
    lamppost();
    car();

    glFlush();
}
 void reshape(int w, int h) {
    glViewport(0, 0, w, h);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-600, 500, -400, 400);
    glMatrixMode(GL_MODELVIEW);
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitWindowSize(700, 500);
    glutCreateWindow("Scenario");
    glutDisplayFunc(display);
    glutReshapeFunc(reshape);
    glutMainLoop();
}

