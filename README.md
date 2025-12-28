OpenGL Three-Dimensional Viewing Functions
OpenGL Viewing-Transformation Function
OpenGL Orthogonal-Projection Function
OpenGL General Perspective-Projection Function
OpenGL Viewports and Display Windows

1 Hierarchical Modeling
Sun is the parent
Earth revolves around the Sun
Moon revolves around the Earth
Transformations are applied in a nested manner using glPushMatrix() and glPopMatrix().

2 Transformations
glRotatef() → for revolution and rotation
glTranslatef() → to move planets away from parent body
glScalef() → size differences

3 Lighting
Basic lighting
Sun acts as the light source

Work Flow
Sun stays at origin and emits light
 Earth rotates around Sun using glRotatef
Moon rotates around Earth using nested transformations
 glPushMatrix() / glPopMatrix() maintain hierarchy

