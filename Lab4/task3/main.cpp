
#include <windows.h>  // for MS Windows
#include <GL/glut.h>  // GLUT, include glu.h and gl.h

 void initGL() {
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
     gluOrtho2D(0.0, 15.0, 0.0, 10.0);

}



void road() {
    // Set gray color (converted 0-255 RGB to 0.0-1.0)
    glColor3f(178.0f/255.0f, 190.0f/255.0f, 181.0f/255.0f);

    // Draw filled road polygon
    glBegin(GL_POLYGON);
        glVertex2f(7.7127350963359f, 4.2869289852283f);  // C
        glVertex2f(7.0f, 2.0f);                           // E
        glVertex2f(9.3768042421345f, 1.9771016634482f);  // next corner
        glVertex2f(8.731046066153f, 4.2869289852283f);   // D
    glEnd();
}

   void roadl() {
    // Set gray color (0-255 RGB converted to 0.0-1.0)
    glColor3f(178.0f/255.0f, 190.0f/255.0f, 181.0f/255.0f);

    // Draw filled polygon
    glBegin(GL_POLYGON);
        glVertex2f(7.0f, 2.0f);                          // E
        glVertex2f(7.1911611849663f, 1.7908252665305f);  // G
        glVertex2f(7.4022744348064f, 1.5672935902292f);  // H
        glVertex2f(7.787245655103f, 1.4306908991562f);   // I
        glVertex2f(8.1722168753997f, 1.4058540462338f);  // J
        glVertex2f(8.5323512427774f, 1.418272472695f);   // K
        glVertex2f(8.8800671836872f, 1.5424567373068f);  // L
        glVertex2f(9.140854139372f, 1.7038962813022f);   // M
        glVertex2f(9.3768042421345f, 1.9771016634482f);  // F
    glEnd();
}


void light() {
    // Set darker gray color (RGB 120,120,120)
    glColor3f(120.0f/255.0f, 120.0f/255.0f, 120.0f/255.0f);

    // Draw filled polygon representing the light area
    glBegin(GL_POLYGON);
        glVertex2f(8.1597984489385f, 3.1941074566442f);  // N
        glVertex2f(8.2724348766635f, 3.1934905339899f);  // Q
        glVertex2f(8.2755521451512f, 5.6670112701416f);  // P
        glVertex2f(8.1369927417578f, 5.6747090147746f);  // O
    glEnd();

   glColor3f(200.0f/255.0f, 200.0f/255.0f, 200.0f/255.0f);

    // Draw filled polygon
    glBegin(GL_POLYGON);
        glVertex2f(7.9753401044655f, 5.6747090147746f);  // R
        glVertex2f(8.1369927417578f, 5.6747090147746f);  // O
        glVertex2f(8.2755521451512f, 5.6670112701416f);  // P
        glVertex2f(8.4449025270764f, 5.6670112701416f);  // S
        glVertex2f(8.4449025270764f, 6.7587054139889f);  // U
        glVertex2f(7.9915823456411f, 6.7587054139889f);  // T
    glEnd();

   }

void roadside(){glColor3f(178, 190, 181);
    // B to V line
glBegin(GL_LINES);
    glVertex2f(7.1270759762625f, 4.3117635701207f);  // B
    glVertex2f(0.0f, 3.6512056402312f);              // V
glEnd();

// A1 to W line
glBegin(GL_LINES);
    glVertex2f(0.0029282626495f, 3.2731738841386f);  // A1
    glVertex2f(7.5061091721347f, 4.3433496697767f);  // W
glEnd();

// Z1 to W line
glBegin(GL_LINES);
    glVertex2f(0.0234690796565f, 3.1559258361622f);  // Z1
    glVertex2f(7.5061091721347f, 4.3433496697767f);  // W
glEnd();

glBegin(GL_LINES);
    glVertex2f(16.9819390689407f, 3.5431684784909f);  // C1
    glVertex2f(10.3854980167774f, 4.3049199151952f);  // D1
glEnd();

// E1 to G1 line
glBegin(GL_LINES);
    glVertex2f(16.9874175167308f, 3.0925605093639f);  // E1
    glVertex2f(9.4029905528327f, 4.2849412504348f);   // G1
glEnd();

 // F1 to G1
glBegin(GL_LINES);
    glVertex2f(17.0014492117341f, 3.2188457643936f);  // F1
    glVertex2f(9.4029905528327f, 4.2849412504348f);   // G1
glEnd();

// D1 to G1
glBegin(GL_LINES);
    glVertex2f(10.3854980167774f, 4.3049199151952f);  // D1
    glVertex2f(9.4029905528327f, 4.2849412504348f);   // G1
glEnd();

// G1 to D
glBegin(GL_LINES);
    glVertex2f(9.4029905528327f, 4.2849412504348f);   // G1
    glVertex2f(8.731046066153f, 4.2869289852283f);    // D
glEnd();


}

void mountain(){

        glColor3f(100.0f/255.0f, 227.0f/255.0f, 77.0f/255.0f);
glBegin(GL_POLYGON);

 glVertex2f(0.0f, 3.6512056402312f);              // V
    glVertex2f(0.0054397626471f, 4.4927302567013f);  // H1
    glVertex2f(2.231077712788f, 4.5952267412472f);   // I1
    glVertex2f(4.2810074037071f, 4.5366573215067f);  // J1
    glVertex2f(7.1270759762625f, 4.3117635701207f);  // B1
glEnd();

 glColor3f(100.0f/255.0f, 227.0f/255.0f, 77.0f/255.0f);

    // Draw filled polygon
    glBegin(GL_POLYGON);
        glVertex2f(8.731046066153f, 4.2869289852283f);   // D
        glVertex2f(11.5420047924922f, 4.5625742897419f); // K1
        glVertex2f(13.5086194838304f, 4.704312285514f);  // L1
        glVertex2f(15.9181654119566f, 4.739746784457f);  // M1
        glVertex2f(16.928048631833f, 4.6511605370995f);  // N1
        glVertex2f(16.9819390689407f, 3.5431684784909f); // C1
    glEnd();



}

void display() {
	glClear(GL_COLOR_BUFFER_BIT);   // Clear the color buffer with current clearing color

   road();
   roadl();
  light();
  roadside();
  mountain();
	glFlush();  // Render now
}

/* Main function: GLUT runs as a console application starting at main()  */
int main(int argc, char** argv) {
	glutInit(&argc, argv);          // Initialize GLUT
	glutCreateWindow("Vertex, Primitive & Color");  // Create window with the given title
	glutInitWindowSize(320, 320);   // Set the window's initial width & height
	glutInitWindowPosition(50, 50); // Position the window's initial top-left corner
	glutDisplayFunc(display);       // Register callback handler for window re-paint event
	initGL();                       // Our own OpenGL initialization
	glutMainLoop();                 // Enter the event-processing loop
	return 0;
}
