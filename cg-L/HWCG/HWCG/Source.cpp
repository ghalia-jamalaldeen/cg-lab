#include <GL/glew.h>
#include <GLFW/glfw3.h>
#include <iostream>

int main()
{
    if (!glfwInit())
        return -1;

    GLFWwindow* window = glfwCreateWindow(800, 600, "3D Rotating Rectangle", NULL, NULL);
    if (!window)
    {
        glfwTerminate();
        return -1;
    }

    glfwMakeContextCurrent(window);
    glewInit();

    glEnable(GL_DEPTH_TEST);


    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(-1, 1, -1, 1, -1, 1);
    glMatrixMode(GL_MODELVIEW);

    float angleX = 0.0f;
    float angleY = 0.0f;
    float angleZ = 0.0f;

    while (!glfwWindowShouldClose(window))
    {
        glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

        glLoadIdentity();

        // œÊ—«‰ ÕÊ· «·„Õ«Ê—
        glRotatef(angleX, 1.0f, 0.0f, 0.0f); // X
        glRotatef(angleY, 0.0f, 1.0f, 0.0f); // Y
        glRotatef(angleZ, 0.0f, 0.0f, 1.0f); // Z

        angleX += 0.1f;
        angleY += 0.1f;
        angleZ += 0.1f;

        glBegin(GL_QUADS);

        glColor3f(1, 0, 0);
        glVertex3f(-0.3f, -0.7f, 0.0f);

        glColor3f(0, 1, 0);
        glVertex3f(0.3f, -0.7f, 0.0f);

        glColor3f(0, 0, 1);
        glVertex3f(0.3f, 0.7f, 0.0f);

        glColor3f(1, 1, 0);
        glVertex3f(-0.3f, 0.7f, 0.0f);

        glEnd();

        glfwSwapBuffers(window);
        glfwPollEvents();
    }

    glfwTerminate();
    return 0;
}