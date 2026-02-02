#include <GL/glut.h>
#include <cmath>

bool day = true;
int currentScene = 1;  // 1 = Village, 2 = City
float carX = -1.2f;    // For City: car on road
float carSpeed = 0.0f; // For realistic acceleration/deceleration
bool trafficLightGreen = true;  // For City: traffic light state
int sceneSwitchCounter = 0;  // Counter for automatic switching

void drawCircle(float cx, float cy, float r)
{
    glBegin(GL_TRIANGLE_FAN);
        glVertex2f(cx, cy);   // center
        for(int i = 0; i <= 360; i++)
        {
            float angle = i * 3.1416f / 180;
            glVertex2f(cx + cos(angle) * r,
                       cy + sin(angle) * r);
        }
    glEnd();
}

/* =====================================================
   SCENARIO 1: VILLAGE SCENE (Day/Night with House and Tree)
   ===================================================== */

void drawSkyDay()
{
    glColor3f(0.53f, 0.81f, 0.92f);
    glBegin(GL_POLYGON);
        glVertex2f(-1, -1);
        glVertex2f( 1, -1);
        glVertex2f( 1,  1);
        glVertex2f(-1,  1);
    glEnd();
}

void drawSkyNight()
{
    glColor3f(0.05f, 0.05f, 0.2f);
    glBegin(GL_POLYGON);
        glVertex2f(-1, -1);
        glVertex2f( 1, -1);
        glVertex2f( 1,  1);
        glVertex2f(-1,  1);
    glEnd();
}

void drawSun()
{
    glColor3f(1.0f, 1.0f, 0.0f);
    drawCircle(0.0f, 0.8f, 0.12f);
}

void drawMoon()
{
    glColor3f(0.9f, 0.9f, 0.9f);
    drawCircle(0.0f, 0.8f, 0.10f);
}

void drawGround()
{
    glColor3f(0.1f, 0.6f, 0.1f);
    glBegin(GL_POLYGON);
        glVertex2f(-1, -1);
        glVertex2f( 1, -1);
        glVertex2f( 1, -0.5f);
        glVertex2f(-1, -0.5f);
    glEnd();
}

void drawHouse()
{
    // Base
    glColor3f(0.8f, 0.5f, 0.2f);
    glBegin(GL_POLYGON);
        glVertex2f(-0.6f, -0.5f);
        glVertex2f(-0.4f, -0.5f);
        glVertex2f(-0.4f, -0.4f);
        glVertex2f(-0.6f, -0.4f);
    glEnd();

    // Roof
    glColor3f(0.6f, 0.1f, 0.1f);
    glBegin(GL_TRIANGLES);
        glVertex2f(-0.62f, -0.4f);
        glVertex2f(-0.38f, -0.4f);
        glVertex2f(-0.5f,  -0.3f);
    glEnd();
}

void drawTree()
{
    // Trunk
    glColor3f(0.55f, 0.27f, 0.07f);
    glBegin(GL_POLYGON);
        glVertex2f(0.3f, -0.5f);
        glVertex2f(0.33f, -0.5f);
        glVertex2f(0.33f, -0.4f);
        glVertex2f(0.3f, -0.4f);
    glEnd();

    // Leaves
    glColor3f(0.0f, 0.8f, 0.0f);
    glBegin(GL_TRIANGLES);
        glVertex2f(0.29f, -0.4f);
        glVertex2f(0.34f, -0.4f);
        glVertex2f(0.315f,-0.33f);
    glEnd();
}

void drawVillageScene()
{
    if(day)
    {
        drawSkyDay();
        drawSun();
    }
    else
    {
        drawSkyNight();
        drawMoon();
    }
    drawGround();
    drawHouse();
    drawTree();
}

/* =====================================================
   SCENARIO 2: CITY SCENE (Buildings, Road, Car, Traffic Light)
   ===================================================== */

void drawCitySky()
{
    glColor3f(0.7f, 0.9f, 1.0f);  // Light blue sky
    glBegin(GL_POLYGON);
        glVertex2f(-1, -1);
        glVertex2f( 1, -1);
        glVertex2f( 1,  1);
        glVertex2f(-1,  1);
    glEnd();
}

void drawBuildings()
{
    // Building 1
    glColor3f(0.5f, 0.5f, 0.5f);
    glBegin(GL_POLYGON);
        glVertex2f(-0.8f, -0.5f);
        glVertex2f(-0.6f, -0.5f);
        glVertex2f(-0.6f, 0.2f);
        glVertex2f(-0.8f, 0.2f);
    glEnd();

    // Windows for Building 1
    glColor3f(1.0f, 1.0f, 0.0f);  // Yellow lights
    glBegin(GL_POLYGON);
        glVertex2f(-0.75f, -0.3f);
        glVertex2f(-0.65f, -0.3f);
        glVertex2f(-0.65f, -0.2f);
        glVertex2f(-0.75f, -0.2f);
    glEnd();

    // Building 2
    glColor3f(0.4f, 0.4f, 0.6f);
    glBegin(GL_POLYGON);
        glVertex2f(-0.4f, -0.5f);
        glVertex2f(-0.2f, -0.5f);
        glVertex2f(-0.2f, 0.4f);
        glVertex2f(-0.4f, 0.4f);
    glEnd();

    // Windows for Building 2
    glColor3f(1.0f, 1.0f, 0.0f);
    glBegin(GL_POLYGON);
        glVertex2f(-0.35f, -0.1f);
        glVertex2f(-0.25f, -0.1f);
        glVertex2f(-0.25f, 0.0f);
        glVertex2f(-0.35f, 0.0f);
    glEnd();

    // Building 3
    glColor3f(0.6f, 0.4f, 0.4f);
    glBegin(GL_POLYGON);
        glVertex2f(0.2f, -0.5f);
        glVertex2f(0.4f, -0.5f);
        glVertex2f(0.4f, 0.1f);
        glVertex2f(0.2f, 0.1f);
    glEnd();

    // Windows for Building 3
    glColor3f(1.0f, 1.0f, 0.0f);
    glBegin(GL_POLYGON);
        glVertex2f(0.25f, -0.3f);
        glVertex2f(0.35f, -0.3f);
        glVertex2f(0.35f, -0.2f);
        glVertex2f(0.25f, -0.2f);
    glEnd();
}

void drawRoad()
{
    glColor3f(0.2f, 0.2f, 0.2f);
    glBegin(GL_POLYGON);
        glVertex2f(-1, -0.6f);
        glVertex2f( 1, -0.6f);
        glVertex2f( 1, -0.3f);
        glVertex2f(-1, -0.3f);
    glEnd();

    // Road lines
    glColor3f(1.0f, 1.0f, 1.0f);
    glBegin(GL_POLYGON);
        glVertex2f(-1.0f, -0.45f);
        glVertex2f(-0.8f, -0.45f);
        glVertex2f(-0.8f, -0.43f);
        glVertex2f(-1.0f, -0.43f);
    glEnd();
    glBegin(GL_POLYGON);
        glVertex2f(-0.6f, -0.45f);
        glVertex2f(-0.4f, -0.45f);
        glVertex2f(-0.4f, -0.43f);
        glVertex2f(-0.6f, -0.43f);
    glEnd();
    glBegin(GL_POLYGON);
        glVertex2f(-0.2f, -0.45f);
        glVertex2f(0.0f, -0.45f);
        glVertex2f(0.0f, -0.43f);
        glVertex2f(-0.2f, -0.43f);
    glEnd();
    glBegin(GL_POLYGON);
        glVertex2f(0.2f, -0.45f);
        glVertex2f(0.4f, -0.45f);
        glVertex2f(0.4f, -0.43f);
        glVertex2f(0.2f, -0.43f);
    glEnd();
    glBegin(GL_POLYGON);
        glVertex2f(0.6f, -0.45f);
        glVertex2f(0.8f, -0.45f);
        glVertex2f(0.8f, -0.43f);
        glVertex2f(0.6f, -0.43f);
    glEnd();
}

void drawCar()
{
    glColor3f(1.0f, 0.0f, 0.0f);  // Red car body
    glBegin(GL_POLYGON);
        glVertex2f(carX, -0.3f);
        glVertex2f(carX + 0.3f, -0.3f);
        glVertex2f(carX + 0.3f, -0.2f);
        glVertex2f(carX, -0.2f);
    glEnd();

    // Wheels
    glColor3f(0.0f, 0.0f, 0.0f);
    drawCircle(carX + 0.08f, -0.3f, 0.03f);
    drawCircle(carX + 0.22f, -0.3f, 0.03f);

    // Windshield
    glColor3f(0.7f, 0.9f, 1.0f);
    glBegin(GL_POLYGON);
        glVertex2f(carX + 0.05f, -0.2f);
        glVertex2f(carX + 0.25f, -0.2f);
        glVertex2f(carX + 0.2f, -0.15f);
        glVertex2f(carX + 0.1f, -0.15f);
    glEnd();
}

void drawTrafficLight()
{
    // Pole
    glColor3f(0.3f, 0.3f, 0.3f);
    glBegin(GL_POLYGON);
        glVertex2f(0.6f, -0.5f);
        glVertex2f(0.62f, -0.5f);
        glVertex2f(0.62f, 0.0f);
        glVertex2f(0.6f, 0.0f);
    glEnd();

    // Lights
    if(trafficLightGreen)
    {
        glColor3f(0.0f, 1.0f, 0.0f);  // Green
        drawCircle(0.61f, -0.1f, 0.04f);
    }
    else
    {
        glColor3f(1.0f, 0.0f, 0.0f);  // Red
        drawCircle(0.61f, -0.1f, 0.04f);
    }
}

void drawCityScene()
{
    drawCitySky();
    drawBuildings();
    drawRoad();
    drawCar();
    drawTrafficLight();
}

/* =====================================================
   DISPLAY
   ===================================================== */

void display()
{
    glClear(GL_COLOR_BUFFER_BIT);

    if(currentScene == 1)
        drawVillageScene();
    else if(currentScene == 2)
        drawCityScene();

    glutSwapBuffers();
}

/* =====================================================
   UPDATE (Animations and Automatic Switching)
   ===================================================== */

void update(int value)
{
    if(currentScene == 1)
    {
        day = !day;  // Toggle day/night in Village
    }
    else if(currentScene == 2)
    {
        // Realistic car movement: accelerate if green, decelerate/stop if red
        if(trafficLightGreen)
        {
            if(carSpeed < 0.05f) carSpeed += 0.005f;  // Accelerate
        }
        else
        {
            if(carSpeed > 0.0f) carSpeed -= 0.01f;  // Decelerate
            if(carSpeed < 0.0f) carSpeed = 0.0f;  // Stop
        }
        carX += carSpeed;
        if(carX > 1.2f)
        {
            carX = -1.2f;
            carSpeed = 0.0f;  // Reset speed when looping
        }

        // Traffic light animation: toggle every few updates
        static int lightCounter = 0;
        lightCounter++;
        if(lightCounter >= 5)  // Toggle every 5 updates (slower for realism)
        {
            trafficLightGreen = !trafficLightGreen;
            lightCounter = 0;
        }
    }

    sceneSwitchCounter++;
    if(sceneSwitchCounter >= 5)  // Switch every 5 updates (10 seconds at 2000ms intervals)
    {
        currentScene = (currentScene == 1) ? 2 : 1;
        sceneSwitchCounter = 0;
    }

    glutPostRedisplay();
    glutTimerFunc(2000, update, 0);
}

/* =====================================================
   KEYBOARD INTERACTIONS
   ===================================================== */

void keyboard(unsigned char key, int x, int y)
{
    if(key == '1') currentScene = 1;  // Switch to Village
    if(key == '2') currentScene = 2;  // Switch to City
    if(key == 'd' || key == 'D') day = !day;  // Manual day/night toggle (Village only)
    if(key == 't' || key == 'T') trafficLightGreen = !trafficLightGreen;  // Toggle traffic light (City only)
    if(key == 'q' || key == 'Q') exit(0);
}

/* =====================================================
   MOUSE INTERACTIONS
   ===================================================== */

void mouse(int button, int state, int x, int y)
{
    if(button == GLUT_LEFT_BUTTON && state == GLUT_DOWN)
    {
        if(currentScene == 1)
        {
            day = !day;  // Click to toggle day/night in Village
        }
        else if(currentScene == 2)
        {
            trafficLightGreen = !trafficLightGreen;  // Click to toggle traffic light in City
        }
    }
    glutPostRedisplay();
}

/* =====================================================
   MAIN
   ===================================================== */

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(800, 600);
    glutCreateWindow("Merged Two Scenarios: Village and City");

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(-1, 1, -1, 1);

    glutDisplayFunc(display);
    glutKeyboardFunc(keyboard);
    glutMouseFunc(mouse);
    glutTimerFunc(2000, update, 0);

    glClearColor(0, 0, 0, 1);
    glutMainLoop();

    return 0;
}
