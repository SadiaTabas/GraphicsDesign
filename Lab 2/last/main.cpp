 #include <windows.h>
#include <GL/glut.h>
#include <cmath>
#define WINDOW_X_MAX 18.0f
#define WINDOW_Y_MAX 7.0f

void drawSunMoon() {
    float cx = 9.0f;
    float cy = 5.7f;
    float r = 0.6f;
    int segments = 200; // Increase segments for smoother circle

    glEnable(GL_LINE_SMOOTH);           // Enable anti-aliased lines
    glHint(GL_LINE_SMOOTH_HINT, GL_NICEST);

    glColor3ub(0.0f, 0.0f, 0.0f);       // Black for outline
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

void drawMountains() {
    glLineWidth(2);
    glEnable(GL_LINE_SMOOTH);
    glHint(GL_LINE_SMOOTH_HINT, GL_NICEST);

    // ===== Outer Mountain Ridge =====

      glColor3f(0.0f, 0.0f, 0.0f); // Dark gray fill
    glBegin(GL_POLYGON);
        glVertex2f(2.0268150465144f, 2.1340780424405f); // C
        glVertex2f(4.4865812330748f, 4.2854095974573f); // D
     glVertex2f(5.1882700198366f, 3.6222751396385f); // E
      glVertex2f(6.2061043039305f, 4.4473377790177f); // F

 glVertex2f(7.31339451492, 3.0402737590152);
    glEnd();

    glClearColor(1.0f, 1.0f, 1.0f, 1.0f);
      glBegin(GL_POLYGON);

    glVertex2f(2.0268150465144f, 2.1340780424405f); // C
    glVertex2f(3.077585031156f, 2.8416124284353f);  // D1
    glVertex2f(2.86709188574f, 2.5587622642826f);   // C1
    glVertex2f(3.5117271435765f, 3.1113067709996f); // B1
    glVertex2f(2.972338458448f, 2.2693341893356f);  // A1
    glVertex2f(3.6169737162845f, 2.9534369119376f); // Z
    glVertex2f(3.840622683289f, 3.4336243999178f);  // W
    glVertex2f(4.4860257464303f, 4.251242144186f);  // V
    glVertex2f(5.0f, 3.5f);                         // U
    glVertex2f(4.682578549938f, 3.1760248315085f);  // T
    glVertex2f(5.4043787604324f, 3.6127442865975f); // S
    glVertex2f(4.7250373858495f, 2.8970096240905f); // R
    glVertex2f(4.0638926552286f, 2.4966834569256f); // Q
    glVertex2f(4.8099550576723f, 2.836354144217f);  // P
    glVertex2f(5.6338168855406f, 3.6183707540198f); // O
    glVertex2f(5.3820145796677f, 2.9313101765666f); // N
    glVertex2f(6.0834638603136f, 4.1219753657656f); // M
    glVertex2f(5.8712304882208f, 3.9924770370309f); // L
    glVertex2f(6.2021706616537f, 4.3521946168494f); // K
    glVertex2f(7.1930951248701f, 2.9282972186653f); // J
    glVertex2f(7.6403253406084f, 2.6275734529103f); // I
    glVertex2f(7.478397159048f, 2.8357668292022f);  // H
    glVertex2f(8.0104468984607f, 2.5890191239673f); // G


     glEnd();


    // ===== Inner Curved Side =====
    glColor3f(255, 255, 255);
    // Slightly lighter gray
    glBegin(GL_POLYGON);
        glVertex2f(8.0104468984607f, 2.5890191239673f); // G
        glVertex2f(7.478397159048f, 2.8357668292022f);  // H
        glVertex2f(7.6403253406084f, 2.6275734529103f); // I
        glVertex2f(7.1930951248701f, 2.9282972186653f); // J
        glVertex2f(6.2021706616537f, 4.3521946168494f); // K
        glVertex2f(5.8712304882208f, 3.9924770370309f); // L
        glVertex2f(6.0834638603136f, 4.1219753657656f); // M
        glVertex2f(5.3820145796677f, 2.9313101765666f); // N
        glVertex2f(5.6338168855406f, 3.6183707540198f); // O
        glVertex2f(4.8099550576723f, 2.836354144217f);  // P
        glVertex2f(4.0638926552286f, 2.4966834569256f); // Q
        glVertex2f(4.7250373858495f, 2.8970096240905f); // R
        glVertex2f(5.4043787604324f, 3.6127442865975f); // S
        glVertex2f(4.682578549938f, 3.1760248315085f);  // T
        glVertex2f(5.0f, 3.5f);                         // U
        glVertex2f(4.4860257464303f, 4.251242144186f);  // V
        glVertex2f(3.840622683289f, 3.4336243999178f);  // W
        glVertex2f(3.6169737162845f, 2.9534369119376f); // Z
        glVertex2f(2.972338458448f, 2.2693341893356f);  // A1
        glVertex2f(3.5117271435765f, 3.1113067709996f); // B1
        glVertex2f(2.86709188574f, 2.5587622642826f);   // C1
        glVertex2f(3.077585031156f, 2.8416124284353f);  // D1
        glVertex2f(2.0268150465144f, 2.1340780424405f); // Back to C
    glEnd();


    // ===== Outline (optional, for clarity) =====
    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_LINE_LOOP);
        glVertex2f(2.0268150465144f, 2.1340780424405f); // C
        glVertex2f(4.4865812330748f, 4.2854095974573f); // D
        glVertex2f(5.1882700198366f, 3.6222751396385f); // E
        glVertex2f(6.2061043039305f, 4.4473377790177f); // F
        glVertex2f(8.0104468984607f, 2.5890191239673f); // G
        glVertex2f(7.478397159048f, 2.8357668292022f);  // H
        glVertex2f(7.6403253406084f, 2.6275734529103f); // I
        glVertex2f(7.1930951248701f, 2.9282972186653f); // J
        glVertex2f(6.2021706616537f, 4.3521946168494f); // K
        glVertex2f(5.8712304882208f, 3.9924770370309f); // L
        glVertex2f(6.0834638603136f, 4.1219753657656f); // M
        glVertex2f(5.3820145796677f, 2.9313101765666f); // N
        glVertex2f(5.6338168855406f, 3.6183707540198f); // O
        glVertex2f(4.8099550576723f, 2.836354144217f);  // P
        glVertex2f(4.0638926552286f, 2.4966834569256f); // Q
        glVertex2f(4.7250373858495f, 2.8970096240905f); // R
        glVertex2f(5.4043787604324f, 3.6127442865975f); // S
        glVertex2f(4.682578549938f, 3.1760248315085f);  // T
        glVertex2f(5.0f, 3.5f);                         // U
        glVertex2f(4.4860257464303f, 4.251242144186f);  // V
        glVertex2f(3.840622683289f, 3.4336243999178f);  // W
        glVertex2f(3.6169737162845f, 2.9534369119376f); // Z
        glVertex2f(2.972338458448f, 2.2693341893356f);  // A1
        glVertex2f(3.5117271435765f, 3.1113067709996f); // B1
        glVertex2f(2.86709188574f, 2.5587622642826f);   // C1
        glVertex2f(3.077585031156f, 2.8416124284353f);  // D1
        glVertex2f(2.0268150465144f, 2.1340780424405f); // Back to C
    glEnd();
}





void display() {
    glClearColor(1.0f, 1.0f, 1.0f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);

    drawMountains();
    drawSunMoon();
    glFlush();
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);

    glutInitWindowSize(900, 350);
    glutCreateWindow("Mountain Scene");

    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0.0, WINDOW_X_MAX, 0.0, WINDOW_Y_MAX);

    glutDisplayFunc(display);
    glutMainLoop();
    return 0;
}
