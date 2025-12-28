float angleEarth = 0.0f;
float angleMoon = 0.0f;
void initLighting() {
 glEnable(GL_LIGHTING);
 glEnable(GL_LIGHT0);
 glEnable(GL_DEPTH_TEST);
 GLfloat lightPos[] = {0.0f, 0.0f, 0.0f, 1.0f}; // Sun position
 GLfloat lightColor[] = {1.0f, 1.0f, 1.0f, 1.0f};
 glLightfv(GL_LIGHT0, GL_POSITION, lightPos);
 glLightfv(GL_LIGHT0, GL_DIFFUSE, lightColor);
}
void drawSphere(float radius) {
 glutSolidSphere(radius, 40, 40);
}
void display() {
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    glLoadIdentity();
    // SUN
    glPushMatrix();
    GLfloat sunColor[] = {1.0f, 0.6f, 0.0f, 1.0f};
    glMaterialfv(GL_FRONT,GL_AMBIENT_AND_DIFFUSE,sunColor);
    drawSphere(2.0);
    glPopMatrix();
    //  EARTH
    glPushMatrix();
    glRotatef(angleEarth, 0, 1, 0);   // Earth revolution
    glTranslatef(8, 0, 0);
    GLfloat earthColor[] = {0.0f, 0.0f, 1.0f, 1.0f};
    glMaterialfv(GL_FRONT,GL_AMBIENT_AND_DIFFUSE,earthColor);
    drawSphere(1.0);
    //  MOON
    glPushMatrix();
    glRotatef(angleMoon, 0, 1, 0);   // Moon revolution
    glTranslatef(2, 0, 0);
    GLfloat moonColor[] = {0.7f, 0.7f, 0.7f, 1.0f};
    glMaterialfv(GL_FRONT,GL_AMBIENT_AND_DIFFUSE,moonColor);
    drawSphere(0.4);
    glPopMatrix(); // Moon
    glPopMatrix(); // Earth
   glutSwapBuffers();
}
void update(int value) {
 angleEarth += 1.0f;
 angleMoon += 3.0f;
 if (angleEarth > 360) angleEarth -= 360;
 if (angleMoon > 360) angleMoon -= 360;
 glutPostRedisplay();
 glutTimerFunc(16, update, 0);
}void reshape(int w, int h) {
  glViewport(0, 0, w, h);
  glMatrixMode(GL_PROJECTION);
   glLoadIdentity(); 
  glMatrixMode(GL_MODELVIEW);
}
int main(int argc, char** argv) {    
glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB | GLUT_DEPTH);
glutInitWindowSize(800, 600);
glutCreateWindow("3D Solar System ");
initLighting();
glutDisplayFunc(display);
glutReshapeFunc(reshape);
glutTimerFunc(16,update, 0);
glutMainLoop();
    return 0;
}
