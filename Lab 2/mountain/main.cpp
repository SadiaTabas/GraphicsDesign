
#include <windows.h>
#include <GL/glut.h>
#include <cmath>

// Define the maximum x and y coordinates from the image to set the viewing window
#define WINDOW_X_MAX 18.0f
#define WINDOW_Y_MAX 7.0f

// --- Utility function for drawing the Sun/Moon ---
 void drawSunMoon() {
    float cx = 10.5f;
    float cy = 5.7f;
    float r = 1.0f;
    int segments = 200; // Increase segments for smoother circle

    glEnable(GL_LINE_SMOOTH);           // Enable anti-aliased lines
    glHint(GL_LINE_SMOOTH_HINT, GL_NICEST);

    glColor3f(0.3f, 0.3f, 0.3f);       // Gray for outline
    glLineWidth(5);

    glBegin(GL_LINE_LOOP);
    for (int i = 0; i < segments; i++) {
        float theta = 2.0f * 3.1415926f * float(i) / float(segments);
        float x = r * cosf(theta);
        float y = r * sinf(theta);
        glVertex2f(x + cx, y + cy);
    }
    glEnd();
}


// --- Function to draw a single stylized pine tree (Outline) ---
 void drawStyledTree(float centerX, float baseY, float height, float width) {
    glColor3f(0.0f, 0.0f, 0.0f); // Black for the filled tree

    glBegin(GL_POLYGON);
        // Trunk base (integrated into the filled shape)
        glVertex2f(centerX - width*0.05f, baseY - height*0.15f); // Trunk bottom-left
        glVertex2f(centerX + width*0.05f, baseY - height*0.15f); // Trunk bottom-right

        // Bottom tier of branches
        glVertex2f(centerX + width*0.4f, baseY + height*0.1f);
        glVertex2f(centerX + width*0.2f, baseY + height*0.2f);

        // Middle tier
        glVertex2f(centerX + width*0.3f, baseY + height*0.4f);
        glVertex2f(centerX + width*0.1f, baseY + height*0.5f);

        // Top tier
        glVertex2f(centerX + width*0.2f, baseY + height*0.7f);

        // Peak
        glVertex2f(centerX, baseY + height);

        // Symmetrical left side
        glVertex2f(centerX - width*0.2f, baseY + height*0.7f);
        glVertex2f(centerX - width*0.1f, baseY + height*0.5f);
        glVertex2f(centerX - width*0.3f, baseY + height*0.4f);
        glVertex2f(centerX - width*0.2f, baseY + height*0.2f);
        glVertex2f(centerX - width*0.4f, baseY + height*0.1f);

        // Close to trunk base
        glVertex2f(centerX - width*0.05f, baseY - height*0.15f);
    glEnd();
}

// --- Function to draw the shaded foreground trees and ground wave ---
void drawForegroundElements() {
    glColor3f(0.5f, 0.5f, 0.5f); // Darker gray for ground line
    glLineWidth(2);

    // Ground Wave (Shaded Hill Outline)
    glBegin(GL_LINE_STRIP);
        glVertex2f(0.5f, 0.5f);
        glVertex2f(2.0f, 0.8f);
        glVertex2f(3.5f, 0.6f);
        glVertex2f(5.0f, 1.0f);
        glVertex2f(6.5f, 0.7f);
        glVertex2f(8.0f, 1.2f);
        glVertex2f(9.5f, 0.9f);
        glVertex2f(11.0f, 1.3f);
        glVertex2f(12.5f, 1.0f);
        glVertex2f(14.0f, 1.5f);
        glVertex2f(15.5f, 1.2f);
        glVertex2f(17.0f, 1.6f);
        glVertex2f(WINDOW_X_MAX - 0.5f, 0.5f);
    glEnd();

    // --- Draw the cluster of stylized trees ---

    // Left Cluster
    drawStyledTree(2.5f, 0.7f, 1.4f, 1.2f);
    drawStyledTree(3.5f, 0.6f, 1.8f, 1.5f);
    drawStyledTree(4.5f, 0.8f, 1.6f, 1.3f);
    drawStyledTree(5.5f, 0.9f, 1.9f, 1.6f);

    // Center Cluster (Largest Trees)
    drawStyledTree(7.5f, 1.1f, 2.2f, 1.8f); // Tallest one
    drawStyledTree(9.0f, 0.9f, 2.0f, 1.7f);
    drawStyledTree(10.5f, 1.2f, 2.3f, 1.9f); // Second Tallest

    // Right Cluster
    drawStyledTree(12.0f, 1.0f, 1.7f, 1.4f);
    drawStyledTree(13.0f, 1.2f, 1.9f, 1.5f);
    drawStyledTree(14.0f, 1.1f, 1.6f, 1.3f);
    drawStyledTree(15.5f, 1.3f, 2.0f, 1.6f);
    drawStyledTree(16.5f, 1.4f, 1.8f, 1.5f);
}

// --- Function to draw the main mountain outline and its key internal features ---
void drawMountains() {
    glColor3f(0.3f, 0.3f, 0.3f); // Gray for the mountain lines
    glLineWidth(2);

    // --- Main Mountain Range Outline ---
    glBegin(GL_LINE_STRIP);
        glVertex2f(1.0f, 2.0f); // C - Start point of the left slope
        glVertex2f(1.88f, 2.85f); // D
        glVertex2f(2.84f, 3.67f); // E
        glVertex2f(3.7f, 4.41f); // F
        glVertex2f(4.54f, 5.17f); // G
        glVertex2f(5.38f, 5.91f); // H - Left-most main peak
        glVertex2f(6.3532124832281f, 4.4643431132205f); // R - Valley point
        glVertex2f(8.4643449816292f, 6.2142122963872f); // B1 - Central highest peak
        glVertex2f(10.4400037368174f, 3.7079480469484f); // E1 - Slope down from central peak
        glVertex2f(11.6818463829357f, 2.9628424592774f); // F1 - Valley point
        glVertex2f(13.5816295787623f, 4.8791493465111f); // L1 - Right-most main peak
        glVertex2f(14.9261038485268f, 3.3294118294544f); // Q1 - Slope down from L1
        glVertex2f(15.6855778635082f, 2.0875691833361f); // P1
        glVertex2f(17.2558417052942f, 1.2357267070731f); // R1 - End point of the right slope
    glEnd();

    // --- Internal Mountain Lines (prominent features) ---
    glBegin(GL_LINE_STRIP);
        glVertex2f(5.38f, 5.91f); // H
        glVertex2f(1.9616053074097f, 2.6580265370484f); // I
        glVertex2f(4.54f, 5.17f); // G
        glVertex2f(2.4922108016602f, 2.7822108016602f); // K
        glVertex2f(3.7f, 4.41f); // F
        glVertex2f(2.8534741168946f, 3.2676583815065f); // J
        glVertex2f(2.84f, 3.67f); // E
        glVertex2f(2.7180003736817f, 2.3306316576172f); // N
        glVertex2f(4.253369463428f, 4.3514483272097f); // Q
        glVertex2f(5.8226069889775f, 3.3579742103151f); // W
        glVertex2f(6.6918968412603f, 4.7127116424442f); // U
        glVertex2f(4.6710801716678f, 2.7257634086549f); // V
        glVertex2f(7.4144234717292f, 4.690132685242f); // Z
        glVertex2f(7.0080022420904f, 3.493447953528f); // A1
        glVertex2f(8.4643449816292f, 6.2142122963872f); // B1
        glVertex2f(8.4705747211845f, 6.0286235313479f); // J1
        glVertex2f(8.4643449816292f, 6.2142122963872f); // B1
        glVertex2f(6.9967127634894f, 4.6562642494388f); // T
        glVertex2f(8.2724238454109f, 5.6497383663334f); // D1
        glVertex2f(7.9224500087776f, 5.4578172301151f); // C1
        glVertex2f(10.4400037368174f, 3.7079480469484f); // E1
        glVertex2f(10.256888393908f, 3.514559278512f); // I1
        glVertex2f(11.6818463829357f, 2.9628424592774f); // F1
        glVertex2f(11.0f, 3.0f); // H1
        glVertex2f(11.0f, 3.0f); // H1
        glVertex2f(11.0f, 2.0f); // K1
        glVertex2f(13.5816295787623f, 4.8791493465111f); // L1
        glVertex2f(13.7663665013254f, 4.3044122540927f); // O1
        glVertex2f(13.7663665013254f, 4.3044122540927f); // O1
        glVertex2f(13.2018925712716f, 3.9965173831543f); // M1
        glVertex2f(13.2018925712716f, 3.9965173831543f); // M1
        glVertex2f(13.058208298167f, 2.8675695230467f); // N1
    glEnd();
}



// --- Function to draw the shaded foreground trees and ground wave ---



void display() {
    glClearColor(1.0f, 1.0f, 1.0f, 1.0f); // White background
    glClear(GL_COLOR_BUFFER_BIT);


    drawMountains();
    drawForegroundElements();
    drawSunMoon();

    glFlush();
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);

    glutInitWindowSize(900, 350);
    glutCreateWindow("Mountain Scene - Single Stylized Tree");

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0.0, WINDOW_X_MAX, 0.0, WINDOW_Y_MAX);

    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}


