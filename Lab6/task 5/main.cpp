#include <windows.h>
#include <GL/glut.h>
#include <cmath>
#include <math.h>
#include <iostream>

// Global variables for transition
int currentScene = 0; // 0: Person1 (Dhaka City), 1: Person2 (Padma Bridge), 2: Person3 (Rangpur City), 3: Person4 (Cox's Bazar)
float transitionAlpha = 0.0f;
bool isTransitioning = false;
int targetScene = 0;

// ==================== PERSON 1 (Dhaka City) CODE ====================
// All variables and functions prefixed with p1_
#define MAX_DROPS 400
#define MAX_SNOW 400

float p1_dropX[MAX_DROPS];
float p1_dropY[MAX_DROPS];
float p1_dropSpeed[MAX_DROPS];
bool p1_rainActive = false;

float p1_snowX[MAX_SNOW];
float p1_snowY[MAX_SNOW];
float p1_snowSpeed[MAX_SNOW];
bool p1_snowActive = false;

float p1_sunX = 12.5f;
float p1_sunY = 14.0f;
float p1_moonX = 12.5f;
float p1_moonY = -1.0f;
float p1_sunRadius = 1.0f;
int p1_segments = 100;
bool p1_isNight = false;
bool p1_isSunset = false;
float p1_animationSpeed = 0.05f;

float p1_waveOffset = 0.0f;
float p1_shipX = -20.0f;
float p1_shipSpeed = 0.03f;
float p1_cloudX = 0.0f;
float p1_cloudSpeed = 0.05f;
int p1_cloudDir = 0;
float p1_carX = -5.0f;
float p1_carSpeed = 0.04f;
float p1_car2X = -10.0f;
float p1_car2Speed = 0.04f;
float p1_car3X = -10.0f;
float p1_car3Speed = 0.03f;
float p1_busX = -20.0f;
float p1_busSpeed = 0.03f;
float p1_trainX = -25.0f;
float p1_trainSpeed = 0.05f;
bool p1_trainMoving = false;

// [Full Person 1 functions here, renamed with p1_ prefix]
// Example: void p1_sabridge() { ... }
// void p1_updateAnimation(int value) { ... }
// void p1_displayPerson1() { ... } // Full display logic from Person 1

// ==================== PERSON 2 (Padma Bridge) CODE ====================
// All variables and functions prefixed with p2_
// [Full Person 2 functions here, renamed with p2_ prefix]
// Example: void p2_bridge() { ... }
// void p2_displayPerson2() { ... }

// ==================== PERSON 3 (Rangpur City) CODE ====================
// All variables and functions prefixed with p3_
// [Full Person 3 functions here, renamed with p3_ prefix]
// Example: void p3_drawScene() { ... }
// void p3_displayPerson3() { ... }

// ==================== PERSON 4 (Cox's Bazar) CODE ====================
// All variables and functions prefixed with p4_
// [Full Person 4 functions here, renamed with p4_ prefix]
// Example: void p4_display() { ... }
// void p4_displayPerson4() { ... }

// Transition function
void updateTransition(int value) {
    if (isTransitioning) {
        transitionAlpha += 0.02f; // Speed of fade
        if (transitionAlpha >= 1.0f) {
            transitionAlpha = 0.0f;
            currentScene = targetScene;
            isTransitioning = false;
        }
    }
    glutPostRedisplay();
    glutTimerFunc(16, updateTransition, 0);
}

// Main display function with blending
void display() {
    glClear(GL_COLOR_BUFFER_BIT);

    // Enable blending for fade
    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);

    // Draw current scene
    glPushMatrix();
    glColor4f(1.0f, 1.0f, 1.0f, 1.0f - transitionAlpha);
    if (currentScene == 0) p1_displayPerson1();
    else if (currentScene == 1) p2_displayPerson2();
    else if (currentScene == 2) p3_displayPerson3();
    else if (currentScene == 3) p4_displayPerson4();
    glPopMatrix();

    // Draw target scene if transitioning
    if (isTransitioning) {
        glPushMatrix();
        glColor4f(1.0f, 1.0f, 1.0f, transitionAlpha);
        if (targetScene == 0) p1_displayPerson1();
        else if (targetScene == 1) p2_displayPerson2();
        else if (targetScene == 2) p3_displayPerson3();
        else if (targetScene == 3) p4_displayPerson4();
        glPopMatrix();
    }

    glDisable(GL_BLEND);
    glutSwapBuffers();
}

// Keyboard handler
void keyboard(unsigned char key, int x, int y) {
    if (key >= '1' && key <= '4') {
        targetScene = key - '1';
        if (targetScene != currentScene) {
            isTransitioning = true;
        }
    }
    if (key == 't' || key == 'T') {
        targetScene = (currentScene + 1) % 4;
        isTransitioning = true;
    }
    if (key == 'r' || key == 'R') {
        currentScene = 0;
        transitionAlpha = 0.0f;
        isTransitioning = false;
    }
    // Pass to individual scenes if needed
    if (currentScene == 0) p1_keyboard(key, x, y);
    else if (currentScene == 1) p2_keyboard(key, x, y);
    else if (currentScene == 2) p3_keyboard(key, x, y);
    else if (currentScene == 3) p4_keyboard(key, x, y);
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(1000, 600);
    glutCreateWindow("Scene Transition: Person 1 to 4");

    // Init for all scenes
    p1_init();
    p2_init();
    p3_init();
    p4_init();

    glutDisplayFunc(display);
    glutKeyboardFunc(keyboard);
    glutTimerFunc(0, updateTransition, 0);
    // Add timers for each scene, e.g., glutTimerFunc(0, p1_updateAnimation, 0);

    glutMainLoop();
    return 0;
}
