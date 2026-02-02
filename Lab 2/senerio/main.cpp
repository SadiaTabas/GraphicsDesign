  #include <windows.h>
#include <GL/glut.h>
#include <cmath>
#define WINDOW_X_MAX 18.0f
#define WINDOW_Y_MAX 7.0f
 void drawSunMoon() {
    float cx = 9.0f;
    float cy = 5.7f;
    float r = 0.6f;
    int segments = 200;



      glColor3ub(0.0f, 0.0f, 0.0f);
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

    glLineWidth(3);
    glEnable(GL_LINE_SMOOTH);
    glHint(GL_LINE_SMOOTH_HINT, GL_NICEST);
glColor3ub(0.0f, 0.0f, 0.0f);
  glBegin(GL_LINE_STRIP  );

glVertex2f(3.76f, 5.99f); // D
        glVertex2f(0.02f, 2.71f); // C

        glVertex2f(1.58f, 3.71f); // E
        glVertex2f(1.35f, 3.35f); // F
        glVertex2f(2.31f, 4.16f); // G
        glVertex2f(1.53f, 2.92f); // H
        glVertex2f(2.39f, 3.82f); // I
        glVertex2f(2.70f, 4.49f); // J

        glVertex2f(3.78f, 5.97f); // K
        glVertex2f(3.76f, 5.99f); // D


glVertex2f(3.78f, 5.97f); // K
    glVertex2f(4.8227934770887f, 4.9345302279999f); // L
    glVertex2f(6.3800726299835f, 6.2065651796219f); // M
    glVertex2f(4.5838050922385f, 4.7109604486239f); // N
    glVertex2f(4.0672818088526f, 4.2561115871348f); // O
    glVertex2f(5.1311655865728f, 4.8805651088402f); // P
    glVertex2f(4.1443748362237f, 3.8320999365942f); // Q
    glVertex2f(3.1267468749261f, 3.2307743231002f); // R
    glVertex2f(4.2291771663318f, 3.7164603955376f); // S
    glVertex2f(5.4626656042683f, 4.8959837143144f); // T
    glVertex2f(5.1003283756244f, 3.8552278448055f); // U
    glVertex2f(6.195049364293f, 5.6746232907618f); // V
    glVertex2f(5.894386557546, 5.5358558414939);//w
 glEnd();



     glBegin(GL_LINE_STRIP);
     glColor3ub(0.0f, 0.0f, 0.0f);
      glVertex2f(6.3800726299835f, 6.2065651796219f); // M
    glVertex2f(5.894386557546, 5.5358558414939 );
    glVertex2f( 6.3692354190351, 6.196698221427 );
    glVertex2f(9.074473936601, 3.4003789833164);
    glVertex2f(7.9951715534066f, 4.1019255323928f);
    glVertex2f(8.3497994793133f, 3.8629371475426f);
    glVertex2f(8.2881250574165f, 3.7472976064861f);
    glVertex2f(8.5579506532151f, 3.4003789833164f);
    glVertex2f(7.9180785260355f, 3.8552278448055f);
    glVertex2f( 6.3692354190351, 6.196698221427 );

glEnd();




glBegin(GL_LINE_STRIP);
   glColor3ub(0.0f, 0.0f, 0.0f);
glVertex2f(9.074473936601, 3.4003789833164);
glVertex2f(10.6833141478205, 5.0602838919566);
    glVertex2f(8.3597198756891f, 2.5639316813769f); // H
    glVertex2f(10.3637119616909f, 4.2828731689387f); // I
    glVertex2f(10.242781404777f, 3.3154287136276f); // J
    glVertex2f(10.8474341893465f, 4.5420100766114f); // K
    glVertex2f(12.376341944615f, 2.7366896198253f); // L
    glVertex2f(11.7976028508128f, 3.7214098689814f); // M
    glVertex2f(13.7238538645127f, 1.9679167937298f); // N
    glVertex2f(10.6833141478205, 5.0602838919566);
glEnd();


glBegin(GL_LINE_STRIP);
glVertex2f(6.5621457711612f, 5.6071365930194f);  // V
 glVertex2f(7.3843132355202f, 4.332777023263f);   // U
  glVertex2f(6.9755496599251f, 3.1339951976678f);  // T
  glVertex2f(7.1801846753017f, 4.2293943976246f);  // S
   glVertex2f(6.4218313830238f, 5.3127562437358f);  // R
      glVertex2f(6.9650078286971f, 4.8096341525912f);  // W
glVertex2f(6.5621457711612f, 5.6071365930194f);  // V
glEnd();

glBegin(GL_LINE_STRIP);
 glVertex2f(6.8910127569048f, 4.1354568318168f);  // Z
    glVertex2f(6.7019142401022f, 3.5188312335476f);  // A
    glVertex2f(5.9948502207535f, 2.5733386495348f);  // B
    glVertex2f(6.8910127569048f, 4.1354568318168f);  // Z
glEnd();

glBegin(GL_LINE_STRIP);
  glVertex2f(12.1154997520303f, 2.2191563053962f); // O
    glVertex2f(11.4052958751352f, 3.386302130444f);  // P
    glVertex2f(11.525669413592f, 2.8450987053715f);  // Q
    glVertex2f(12.1154997520303f, 2.2191563053962f); // O

glEnd();


}

void drawSingleTree() {
    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_POLYGON);
        glVertex2f(3.5628378077123f, 1.5261927304846f); // A3
        glVertex2f(3.4652144896293f, 1.6081963176743f); // B3
        glVertex2f(3.6644746103674f, 1.6253885834585f); // C3
        glVertex2f(3.5295182577959f, 1.7016682609989f); // D3
        glVertex2f(3.641003940355f, 1.7456757672722f);  // E3
        glVertex2f(3.5441874265537f, 1.8248892785642f); // F3
        glVertex2f(3.641003940355f, 1.8454261148251f);  // G3
        glVertex2f(3.5529889278083f, 1.9041027898562f); // H3
        glVertex2f(3.641003940355f, 1.9305072936202f);  // I3
        glVertex2f(3.56979179384f, 1.9753149363712f);   // J3
        glVertex2f(3.64471198425f, 2.015321760256f);    // K3
        glVertex2f(3.6177999825018f, 2.0579957057332f); // L3
        glVertex2f(3.7084821166407f, 2.2180230012725f); // M3
        glVertex2f(3.8418381962569f, 2.0739984352871f); // N3
        glVertex2f(3.8f, 2.0f);                          // O3
        glVertex2f(3.8551738042185f, 1.9753149363712f); // P3
        glVertex2f(3.7938300075951f, 1.9459765988556f); // Q3
        glVertex2f(3.900514871288f, 1.8899670454169f);  // R3
        glVertex2f(3.7991642507797f, 1.8472930999397f); // S3
        glVertex2f(3.9325203303958f, 1.8179547624241f); // T3
        glVertex2f(3.8418381962569f, 1.7512767226161f); // U3
        glVertex2f(3.900514871288f, 1.7112698987312f);  // V3
        glVertex2f(3.809832737149f, 1.6365904941462f);  // W3
        glVertex2f(3.9458559383575f, 1.5725795759305f); // Z3
        glVertex2f(3.8471724394415f, 1.4925659281608f); // A4
    glEnd();


    glColor3f(0.0f, 0.0f, 0.0f);
    glLineWidth(1.5f);
    glBegin(GL_LINE_LOOP);
        glVertex2f(3.5628378077123f, 1.5261927304846f); // A3
        glVertex2f(3.4652144896293f, 1.6081963176743f); // B3
        glVertex2f(3.6644746103674f, 1.6253885834585f); // C3
        glVertex2f(3.5295182577959f, 1.7016682609989f); // D3
        glVertex2f(3.641003940355f, 1.7456757672722f);  // E3
        glVertex2f(3.5441874265537f, 1.8248892785642f); // F3
        glVertex2f(3.641003940355f, 1.8454261148251f);  // G3
        glVertex2f(3.5529889278083f, 1.9041027898562f); // H3
        glVertex2f(3.641003940355f, 1.9305072936202f);  // I3
        glVertex2f(3.56979179384f, 1.9753149363712f);   // J3
        glVertex2f(3.64471198425f, 2.015321760256f);    // K3
        glVertex2f(3.6177999825018f, 2.0579957057332f); // L3
        glVertex2f(3.7084821166407f, 2.2180230012725f); // M3
        glVertex2f(3.8418381962569f, 2.0739984352871f); // N3
        glVertex2f(3.8f, 2.0f);                          // O3
        glVertex2f(3.8551738042185f, 1.9753149363712f); // P3
        glVertex2f(3.7938300075951f, 1.9459765988556f); // Q3
        glVertex2f(3.900514871288f, 1.8899670454169f);  // R3
        glVertex2f(3.7991642507797f, 1.8472930999397f); // S3
        glVertex2f(3.9325203303958f, 1.8179547624241f); // T3
        glVertex2f(3.8418381962569f, 1.7512767226161f); // U3
        glVertex2f(3.900514871288f, 1.7112698987312f);  // V3
        glVertex2f(3.809832737149f, 1.6365904941462f);  // W3
        glVertex2f(3.9458559383575f, 1.5725795759305f); // Z3
        glVertex2f(3.8471724394415f, 1.4925659281608f); // A4
    glEnd();
}
void drawSingleTree2() {

    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_POLYGON);

        glVertex2f(4.9973770131845f, 1.5262665962688f); // F4
        glVertex2f(5.3184450102799f, 1.5741705115371f); // G4
        glVertex2f(4.8785918961242f, 1.5665536369073f); // H4
        glVertex2f(4.9743805133085f, 1.6131535047267f); // I4
        glVertex2f(4.8785918961242f, 1.6752866618192f); // J4
        glVertex2f(5.0882913013115f, 1.7037643588199f); // K4
        glVertex2f(4.9200140008526f, 1.8202640283684f); // L4
        glVertex2f(5.0649913674018f, 1.8539194884602f); // M4
        glVertex2f(4.9588472240354f, 1.9393525794624f); // N4
        glVertex2f(5.0572247227652f, 1.9445303425535f); // O4


        glVertex2f(5.3926524353026f, 1.9249212372814f); // D5
        glVertex2f(5.2754048904389f, 1.8467562073723f); // E5
        glVertex2f(5.3597408437619f, 1.7973888200613f); // F5
        glVertex2f(5.2527781712547f, 1.7192237901521f); // G5
        glVertex2f(5.4049942821304f, 1.6616285049559f); // H5
        glVertex2f(5.2836327883241f, 1.6040332197597f); // I5


        glVertex2f(4.9459028163078f, 2.0273745520102f); // P4
        glVertex2f(5.0727580120384f, 2.0429078412833f); // Q4
        glVertex2f(4.9847360394906f, 2.1102187614669f); // R4
        glVertex2f(5.0934690644025f, 2.1361075769221f); // S4
        glVertex2f(5.0287470257645f, 2.2034184971056f); // T4
        glVertex2f(5.1577684453202f, 2.4132111550489f); // U4
        glVertex2f(5.2856897627954f, 2.2087837143199f); // V4
        glVertex2f(5.2239805286566f, 2.1573593525375f); // W4
        glVertex2f(5.3103734564509f, 2.1162198631117f); // Z4
        glVertex2f(5.2219235541853f, 2.0853652460423f); // A5
        glVertex2f(5.3412280735203f, 2.0236560119035f); // B5
        glVertex2f(5.2219235541853f, 1.9578328288221f); // C5
    glEnd();


    glColor3f(0.0f, 0.0f, 0.0f);
    glLineWidth(1.5f);
    glBegin(GL_LINE_LOOP);

        glVertex2f(4.9973770131845f, 1.5262665962688f); // F4
        glVertex2f(5.3184450102799f, 1.5741705115371f); // G4
        glVertex2f(4.8785918961242f, 1.5665536369073f); // H4
        glVertex2f(4.9743805133085f, 1.6131535047267f); // I4
        glVertex2f(4.8785918961242f, 1.6752866618192f); // J4
        glVertex2f(5.0882913013115f, 1.7037643588199f); // K4
        glVertex2f(4.9200140008526f, 1.8202640283684f); // L4
        glVertex2f(5.0649913674018f, 1.8539194884602f); // M4
        glVertex2f(4.9588472240354f, 1.9393525794624f); // N4
        glVertex2f(5.0572247227652f, 1.9445303425535f); // O4


        glVertex2f(5.3926524353026f, 1.9249212372814f); // D5
        glVertex2f(5.2754048904389f, 1.8467562073723f); // E5
        glVertex2f(5.3597408437619f, 1.7973888200613f); // F5
        glVertex2f(5.2527781712547f, 1.7192237901521f); // G5
        glVertex2f(5.4049942821304f, 1.6616285049559f); // H5
        glVertex2f(5.2836327883241f, 1.6040332197597f); // I5


        glVertex2f(4.9459028163078f, 2.0273745520102f); // P4
        glVertex2f(5.0727580120384f, 2.0429078412833f); // Q4
        glVertex2f(4.9847360394906f, 2.1102187614669f); // R4
        glVertex2f(5.0934690644025f, 2.1361075769221f); // S4
        glVertex2f(5.0287470257645f, 2.2034184971056f); // T4
        glVertex2f(5.1577684453202f, 2.4132111550489f); // U4
        glVertex2f(5.2856897627954f, 2.2087837143199f); // V4
        glVertex2f(5.2239805286566f, 2.1573593525375f); // W4
        glVertex2f(5.3103734564509f, 2.1162198631117f); // Z4
        glVertex2f(5.2219235541853f, 2.0853652460423f); // A5
        glVertex2f(5.3412280735203f, 2.0236560119035f); // B5
        glVertex2f(5.2219235541853f, 1.9578328288221f); // C5
    glEnd();
}




void drawLine() {
    glColor3f(0.0f, 0.0f, 0.0f);
    glLineWidth(4.0f);

    glBegin(GL_LINE_STRIP);
        glVertex2f(2.7303379217099f, 2.1645827535619f); // F1
        glVertex2f(3.2104063403826f, 1.6223878336491f); // G1
        glVertex2f(3.8825021265245f, 1.4190647386818f); // H1
        glVertex2f(4.4190491826881f, 1.4021211474346f); // I1
        glVertex2f(4.7974560538772f, 1.4416561936782f); // J1
        glVertex2f(5.1984543800627f, 1.4981348311691f); // K1
        glVertex2f(5.5825091150009f, 1.5715570599073f); // L1
        glVertex2f(6.1021125799172f, 1.7240493811328f); // M1
        glVertex2f(6.4805194511063f, 1.80311947362f);   // N1
        glVertex2f(6.8250391398009f, 1.8426545198637f); // O1
    glEnd();
}


void drawLinePQH() {
    glColor3f(0.0f, 0.0f, 0.0f);
    glLineWidth(4.0f);

    glBegin(GL_LINE_STRIP);
        glVertex2f(5.8481863728665f, 1.0246125587273f); // P1
        glVertex2f(6.092174624399f, 1.1977655114278f);  // Q1
        glVertex2f(6.3282922871724f, 1.3315655203327f); // R1
        glVertex2f(6.5880217162232f, 1.4102714079239f); // S1
        glVertex2f(6.8005276127193f, 1.4496243517194f); // T1
        glVertex2f(7.0f, 1.5f);                          // U1
        glVertex2f (7.2144957395717, 1.5529436741031); // V1
        glVertex2f(7.5f, 1.5f);                          // W1
        glVertex2f(7.7056453200174f, 1.5125890617924f); // Z1
        glVertex2f(8.0f, 1.5f);                          // A2
        glVertex2f(8.2408453556371f, 1.4732361179968f); // B2
        glVertex2f(8.5241865509652f, 1.3787890528874f); // C2
        glVertex2f(8.7366924474613f, 1.3236949315736f); // D2
        glVertex2f(8.9649395214756f, 1.2607302215007f); // E2
        glVertex2f(9.1066101191397f, 1.1977655114278f); // F2
        glVertex2f(9.3112454268767f, 1.1190596238367f); // G2
        glVertex2f(9.5631042671683f, 1.0246125587273f); // H2
    glEnd();
}




void drawLineI2Z2() {
    glColor3f(0.0f, 0.0f, 0.0f);
    glLineWidth(4.0f);

    glBegin(GL_LINE_STRIP);
        glVertex2f(7.4571716693521, 1.8913853120913);  // I2
        glVertex2f(7.8551865064406f, 1.8667655559525f);  // J2
        glVertex2f(8.1463982905278f, 1.8667655559525f);  // K2
        glVertex2f(8.3352924207465f, 1.8510243784343f);  // L2
        glVertex2f(8.6028924385564f, 1.7959302571205f);  // M2
        glVertex2f(8.8468806900889f, 1.7801890796022f);  // N2
        glVertex2f(9.0987395303806f, 1.7329655470476f);  // O2
        glVertex2f(9.334857193154f, 1.6857420144929f);   // P2
        glVertex2f(9.5237513233727f, 1.6463890706973f);  // Q2
        glVertex2f(9.7126454535915f, 1.6070361269017f);  // R2
        glVertex2f(9.8700572287738f, 1.5519420055879f);  // S2
        glVertex2f(10.0f, 1.5f);                          // T2
        glVertex2f(10.1533984241019f, 1.488977295515f);  // U2
        glVertex2f(10.2871984330068f, 1.4417537629603f); // V2
        glVertex2f(10.507574918262f, 1.3709184641283f);  // W2
        glVertex2f(10.7909161135901f, 1.3079537540554f); // Z2
    glEnd();
}

void drawSecondTree() {
    glPushMatrix();


    glTranslatef(1.843f, 0.475f, 0.0f);
    glScalef(0.655f, 0.655f, 1.0f);


    drawSingleTree();

    glPopMatrix();
}


void drawSecondTree2() {
     glPushMatrix();


    glTranslatef(0.7f, 0.1f, 0.0f);


    drawSingleTree2();

    glPopMatrix();
}

void drawThirdTree() {

    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_POLYGON);

        glVertex2f(6.9508043827943f, 1.583129666054f); // J5
        glVertex2f(6.7595219731431f, 1.7020349477291f); // K5
        glVertex2f(6.9818231519269f, 1.8106006396933f); // L5
        glVertex2f(6.8836804668256f, 1.8726364214934f); // M5
        glVertex2f(6.741591580447f, 1.9548250910654f); // N5
        glVertex2f(7.0201972400129f, 1.9994019965959f); // O5
        glVertex2f(6.8739292687408f, 2.1763165904203f); // P5
        glVertex2f(6.997008439604f, 2.2528878976403f); // Q5
        glVertex2f(6.9165000524976f, 2.3891328604357f); // R5
        glVertex2f(7.0398264185079f, 2.3878321372052f); // S5
        glVertex2f(7.08077183667f, 2.5759416613677f); // T5
        glVertex2f(7.1455420895477f, 2.4133847899759f); // U5


        glVertex2f(7.1730793956375f, 2.2634594568204f); // W5
        glVertex2f(7.4f, 2.2f); // Z5
        glVertex2f(7.2067361030806f, 2.0370416067487f); // A6
        glVertex2f(7.4759897626253f, 1.9452505864494f); // B6
        glVertex2f(7.4073635655441f, 1.8864325988749f); // C6
        glVertex2f(7.294283146764f, 1.8280685117625f); // D6
        glVertex2f(7.2359190596516f, 1.7733521800947f); // E6
        glVertex2f(7.560569294214f, 1.7040448266488f); // F6
        glVertex2f(7.4f, 1.6f); // G6
    glEnd();

    glColor3f(0.0f, 0.0f, 0.0f);
    glLineWidth(1.5f);
    glBegin(GL_LINE_LOOP);

        glVertex2f(6.9508043827943f, 1.583129666054f); // J5
        glVertex2f(6.7595219731431f, 1.7020349477291f); // K5
        glVertex2f(6.9818231519269f, 1.8106006396933f); // L5
        glVertex2f(6.8836804668256f, 1.8726364214934f); // M5
        glVertex2f(6.741591580447f, 1.9548250910654f); // N5
        glVertex2f(7.0201972400129f, 1.9994019965959f); // O5
        glVertex2f(6.8739292687408f, 2.1763165904203f); // P5
        glVertex2f(6.997008439604f, 2.2528878976403f); // Q5
        glVertex2f(6.9165000524976f, 2.3891328604357f); // R5
        glVertex2f(7.0398264185079f, 2.3878321372052f); // S5
        glVertex2f(7.08077183667f, 2.5759416613677f); // T5
        glVertex2f(7.1455420895477f, 2.4133847899759f); // U5

        glVertex2f(7.1730793956375f, 2.2634594568204f); // W5
        glVertex2f(7.4f, 2.2f); // Z5
        glVertex2f(7.2067361030806f, 2.0370416067487f); // A6
        glVertex2f(7.4759897626253f, 1.9452505864494f); // B6
        glVertex2f(7.4073635655441f, 1.8864325988749f); // C6
        glVertex2f(7.294283146764f, 1.8280685117625f); // D6
        glVertex2f(7.2359190596516f, 1.7733521800947f); // E6
        glVertex2f(7.560569294214f, 1.7040448266488f); // F6
        glVertex2f(7.4f, 1.6f); // G6
    glEnd();
}

void drawFourthTree() {

    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_POLYGON);

        glVertex2f(8.3977201109238f, 1.8560054120786f); // H6
        glVertex2f(8.3260954818869f, 1.8928409355833f); // I6
        glVertex2f(8.4468341422634f, 1.9235372051706f); // J6
        glVertex2f(8.3588381694466f, 1.9828833263726f); // K6
        glVertex2f(8.4632054860433f, 2.0115331779874f); // L6
        glVertex2f(8.4140914547037f, 2.0708792991894f); // M6
        glVertex2f(8.4754839938782f, 2.0872506429692f); // N6
        glVertex2f(8.5041338454929f, 2.1609216899786f); // O6
        glVertex2f(8.5184587713003f, 2.0852042249968f); // P6
        glVertex2f(8.5900834003372f, 2.081113890518f);  // Q6
        glVertex2f(8.5368765330527f, 2.0115331779874f); // R6
        glVertex2f(8.6514759395117f, 1.9808369084001f); // S6


        glVertex2f(8.55938713075f, 1.9214907871981f); // T6
        glVertex2f(8.659661114017f, 1.8826088457209f); // U6
    glEnd();


    glColor3f(0.0f, 0.0f, 0.0f);
    glLineWidth(1.5f);
    glBegin(GL_LINE_LOOP);

        glVertex2f(8.3977201109238f, 1.8560054120786f); // H6
        glVertex2f(8.3260954818869f, 1.8928409355833f); // I6
        glVertex2f(8.4468341422634f, 1.9235372051706f); // J6
        glVertex2f(8.3588381694466f, 1.9828833263726f); // K6
        glVertex2f(8.4632054860433f, 2.0115331779874f); // L6
        glVertex2f(8.4140914547037f, 2.0708792991894f); // M6
        glVertex2f(8.4754839938782f, 2.0872506429692f); // N6
        glVertex2f(8.5041338454929f, 2.1609216899786f); // O6
        glVertex2f(8.5184587713003f, 2.0852042249968f); // P6
        glVertex2f(8.5900834003372f, 2.081113890518f);  // Q6
        glVertex2f(8.5368765330527f, 2.0115331779874f); // R6
        glVertex2f(8.6514759395117f, 1.9808369084001f); // S6


        glVertex2f(8.55938713075f, 1.9214907871981f); // T6
        glVertex2f(8.659661114017f, 1.8826088457209f); // U6
    glEnd();
}

void drawFifthTree() {

    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_POLYGON);

        glVertex2f(8.923649529852f, 1.806891380739f); // V6
        glVertex2f(8.8540713187876f, 1.8519125761337f); // W6
        glVertex2f(8.9809492330815f, 1.8764695918035f); // Z6
        glVertex2f(8.8745354985124f, 1.9480942208404f); // A7
        glVertex2f(8.9727395643352f, 1.9589581421325f); // B7
        glVertex2f(8.9f, 2.0f); // C7
        glVertex2f(8.9768331177189f, 2.0254783846175f); // D7
        glVertex2f(8.9158674448508f, 2.0661154616414f); // E7
        glVertex2f(8.9771916506544f, 2.0818030491725f); // F7
        glVertex2f(8.92870274374f, 2.128865811766f);   // G7
        glVertex2f(8.9900269495436f, 2.1502579765812f); // H7


        glVertex2f(8.9900269495436f, 2.1502579765812f); // H7
        glVertex2f(8.9557994858392f, 2.1916161618906f); // I7
        glVertex2f(8.9939762562864f, 2.2325716228341f); // J7
        glVertex2f(9.0232912067648f, 2.3241808430789f); // K7
        glVertex2f(9.0672636324823f, 2.21608196319f);   // L7
        glVertex2f(9.1203969802243f, 2.197760119141f);  // M7
        glVertex2f(9.0745923701019f, 2.1684451686627f); // N7
        glVertex2f(9.1222291646292f, 2.1464589558039f); // O7
        glVertex2f(9.072760185697f, 2.1116474521109f);  // P7
        glVertex2f(9.1607050371321f, 2.073171579608f);  // Q7
        glVertex2f(9.0819211077215f, 2.0365278915101f); // R7
        glVertex2f(9.1735303279663f, 2.0145416786513f); // S7
        glVertex2f(9.1149004270096f, 1.9687370685289f); // T7

        glVertex2f(9.1552084839174f, 1.9449186712652f); // U7
        glVertex2f(9.0782567389117f, 1.8844565859036f); // V7
        glVertex2f(9.1680337747516f, 1.8478128978057f); // W7
        glVertex2f(9.1130682426047f, 1.789182996849f);  // Z7
    glEnd();


    glColor3f(0.0f, 0.0f, 0.0f);
    glLineWidth(1.5f);
    glBegin(GL_LINE_LOOP);

        glVertex2f(8.923649529852f, 1.806891380739f); // V6
        glVertex2f(8.8540713187876f, 1.8519125761337f); // W6
        glVertex2f(8.9809492330815f, 1.8764695918035f); // Z6
        glVertex2f(8.8745354985124f, 1.9480942208404f); // A7
        glVertex2f(8.9727395643352f, 1.9589581421325f); // B7
        glVertex2f(8.9f, 2.0f); // C7
        glVertex2f(8.9768331177189f, 2.0254783846175f); // D7
        glVertex2f(8.9158674448508f, 2.0661154616414f); // E7
        glVertex2f(8.9771916506544f, 2.0818030491725f); // F7
        glVertex2f(8.92870274374f, 2.128865811766f);   // G7
        glVertex2f(8.9900269495436f, 2.1502579765812f); // H7


        glVertex2f(8.9900269495436f, 2.1502579765812f); // H7
        glVertex2f(8.9557994858392f, 2.1916161618906f); // I7
        glVertex2f(8.9939762562864f, 2.2325716228341f); // J7
        glVertex2f(9.0232912067648f, 2.3241808430789f); // K7
        glVertex2f(9.0672636324823f, 2.21608196319f);   // L7
        glVertex2f(9.1203969802243f, 2.197760119141f);  // M7
        glVertex2f(9.0745923701019f, 2.1684451686627f); // N7
        glVertex2f(9.1222291646292f, 2.1464589558039f); // O7
        glVertex2f(9.072760185697f, 2.1116474521109f);  // P7
        glVertex2f(9.1607050371321f, 2.073171579608f);  // Q7
        glVertex2f(9.0819211077215f, 2.0365278915101f); // R7
        glVertex2f(9.1735303279663f, 2.0145416786513f); // S7
        glVertex2f(9.1149004270096f, 1.9687370685289f); // T7

        glVertex2f(9.1552084839174f, 1.9449186712652f); // U7
        glVertex2f(9.0782567389117f, 1.8844565859036f); // V7
        glVertex2f(9.1680337747516f, 1.8478128978057f); // W7
        glVertex2f(9.1130682426047f, 1.789182996849f);  // Z7
    glEnd();
}

void drawSixthTree() {

    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_POLYGON);
        glVertex2f(9.1735303279663f, 1.736049649107f); // A8
        glVertex2f(9.3182728959532f, 1.7873508124441f); // B8
        glVertex2f(9.1760334758473f, 1.8862518421728f); // C8
        glVertex2f(9.3541406479329f, 1.907205627124f); // D8
        glVertex2f(9.2377307315371f, 2.0073181552244f); // E8
        glVertex2f(9.3308586646537f, 2.0340924359955f); // F8
        glVertex2f(9.2703255081279f, 2.1225639724563f); // G8
        glVertex2f(9.3541179999765f, 2.1285869352638f); // H8
        glVertex2f(9.3721613641661f, 2.2188037562114f); // I8
        glVertex2f(9.4237138332789f, 2.1298757469916f); // J8
        glVertex2f(9.4945984783092f, 2.1208540648969f); // K8
        glVertex2f(9.4288690801902f, 2.0422365494997f); // L8
        glVertex2f(9.6f, 2.0f); // M8
        glVertex2f(9.473977490664f, 1.9262434939957f); // N8
        glVertex2f(9.6144579689966f, 1.8798462717941f); // O8
        glVertex2f(9.4817103610309f, 1.7909182625744f); // P8
        glVertex2f(9.6647216263817f, 1.7354993582781f); // Q8
        glVertex2f(9.5331859833173f, 1.6751973313251f); // R8
    glEnd();


    glColor3f(0.0f, 0.0f, 0.0f);
    glLineWidth(1.5f);
    glBegin(GL_LINE_LOOP);
        glVertex2f(9.1735303279663f, 1.736049649107f); // A8
        glVertex2f(9.3182728959532f, 1.7873508124441f); // B8
        glVertex2f (9.2387487315, 1.8800457380284); // C8
        glVertex2f(9.3541406479329f, 1.907205627124f); // D8
        glVertex2f(9.2377307315371f, 2.0073181552244f); // E8
        glVertex2f(9.3308586646537f, 2.0340924359955f); // F8
        glVertex2f(9.2703255081279f, 2.1225639724563f); // G8
        glVertex2f(9.3541179999765f, 2.1285869352638f); // H8
        glVertex2f (9.3813136759576, 2.2470041876919); // I8
        glVertex2f(9.4237138332789f, 2.1298757469916f); // J8
        glVertex2f(9.4945984783092f, 2.1208540648969f); // K8
        glVertex2f(9.4288690801902f, 2.0422365494997f); // L8
        glVertex2f(9.6f, 2.0f); // M8
        glVertex2f(9.473977490664f, 1.9262434939957f); // N8
        glVertex2f(9.6144579689966f, 1.8798462717941f); // O8
        glVertex2f(9.4817103610309f, 1.7909182625744f); // P8
        glVertex2f(9.6647216263817f, 1.7354993582781f); // Q8
        glVertex2f(9.5331859833173f, 1.6751973313251f); // R8
    glEnd();
}


void display() {
    glClearColor(1.0f, 1.0f, 1.0f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);
 drawSingleTree();
drawLine();
 drawLinePQH();
drawLineI2Z2();
drawSecondTree();
    drawMountains();
drawSunMoon();
 drawThirdTree() ;
 drawSingleTree2();
 drawSecondTree2();
 drawFourthTree();
 drawFifthTree();
 drawSixthTree();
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
    return 0; }






