#include <GL/glut.h>

// Screen Dimensions
const int WW = 1200;
const int WH = 700;

// Helper Function to set color
void setColor(float r, float g, float b) {
    glColor3f(r / 255.0f, g / 255.0f, b / 255.0f);
}

// Helper Function to draw a rectangle
void drawRect(float x, float y, float w, float h) {
    glBegin(GL_QUADS);
    glVertex2f(x, y);
    glVertex2f(x + w, y);
    glVertex2f(x + w, y + h);
    glVertex2f(x, y + h);
    glEnd();
}

// ================== DRAWING THE ROAD ==================
void drawRoad() {
    // 1. Main Asphalt Surface
    setColor(60, 60, 65); // Dark Grey
    drawRect(0, 0, WW, 200);

    // 2. Central Median (Island)
    setColor(100, 100, 100); // Grey Curb
    drawRect(0, 95, WW, 15);
    setColor(34, 139, 34);   // Green Grass on top
    drawRect(0, 105, WW, 10);

    // 3. Lane Markings (White)
    setColor(255, 255, 255);

    // --- Lower Lanes ---
    drawRect(0, 5, WW, 3);
    drawRect(0, 92, WW, 3);
    for (int i = 0; i < WW; i += 40) {
        drawRect(i, 50, 20, 3); // Dashed
    }

    // --- Upper Lanes ---
    drawRect(0, 115, WW, 3);
    drawRect(0, 197, WW, 3);
    for (int i = 0; i < WW; i += 40) {
        drawRect(i, 155, 20, 3); // Dashed
    }
}

// ================== DRAWING THE FLYOVER ==================
void drawFlyover() {
    // 1. Pillars (Thick concrete supports)
    setColor(140, 140, 140); // Concrete Grey
    // Pillar 1 (Left)
    drawRect(50, 0, 60, 300);
    // Pillar 2 (Middle)
    drawRect(450, 0, 60, 320);

    // 2. Flyover Underside (Darker Grey shadow part)
    setColor(120, 120, 120);
    glBegin(GL_QUADS);
    glVertex2f(0, 280);    // Bottom-Left
    glVertex2f(800, 340);  // Bottom-Right (Slanted up slightly)
    glVertex2f(800, 380);  // Top-Right
    glVertex2f(0, 320);    // Top-Left
    glEnd();

    // 3. Flyover Side Wall / Railing (Lighter Grey)
    setColor(170, 170, 170);
    glBegin(GL_QUADS);
    glVertex2f(0, 320);    // Bottom-Left
    glVertex2f(800, 380);  // Bottom-Right
    glVertex2f(800, 410);  // Top-Right
    glVertex2f(0, 350);    // Top-Left
    glEnd();

    // 4. Railing Detail (Thin stripe)
    setColor(100, 100, 100);
    glBegin(GL_QUADS);
    glVertex2f(0, 340);
    glVertex2f(800, 400);
    glVertex2f(800, 405);
    glVertex2f(0, 345);
    glEnd();
}
// ======================================================

void display() {
    glClear(GL_COLOR_BUFFER_BIT);

    // Draw Road first (Background/Ground)
    drawRoad();

    // Draw Flyover on top
    drawFlyover();

    glFlush();
}

void init() {
    glClearColor(0.5f, 0.7f, 1.0f, 1.0f); // Sky Blue Background
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0, WW, 0, WH);
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(WW, WH);
    glutCreateWindow("Dhaka Urban Commute - Road & Flyover");

    init();
    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}
