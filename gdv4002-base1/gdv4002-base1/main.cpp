#include "Engine.h"
#include "Satellite.h"


// Function prototypes


// Global Variables


int main(void) {

	// Initialise the engine (create window, setup OpenGL backend)
	int initResult = engineInit("GDV4002 - Applied Maths for Games", 1024, 1024);

	// If the engine initialisation failed report error and exit
	if (initResult != 0) {

		fprintf(stderr, "Cannot setup game window!!!\n");
		return initResult; // exit if setup failed
	}

	//
	// Setup game scene objects here
	//
	addObject("Earth",
		glm::vec2(0.0f, 0.0f),
		0.0f,
		glm::vec2(2.0f, 2.0f),
		"Resources\\Textures\\earth.png");
	
	
	// Setup a satellite object that orbits the Earth

	// First load the satellite texture from file
	GLuint satelliteTexture = loadTexture("Resources\\Textures\\satellite.png");


	// Setup two satellite objects with different orbit radius and speed.
	Satellite* satellite = new Satellite(
		1.5f,	// orbit radius
		0.5f,	// orbit speed
		0.0f,	// orbit angle
		0.0f,	// orientation
		glm::vec2(0.2f, 0.2f), // size
		satelliteTexture); // texture
	
	Satellite* satellite2 = new Satellite(
		1.0f,	// orbit radius
		0.25f,	// orbit speed
		1.0f,	// orbit angle
		0.0f,	// orientation
		glm::vec2(0.3f, 0.3f), // size
		satelliteTexture); // texture


	// Add the satellite objects to the engine so they will be updated and rendered
	addObject("Satellite", satellite);
	addObject("Satellite2", satellite2);


	//
	// Set callback functions
	//
	

	//
	// Setup drawing properties (enable alpha blending for transparent textures)
	//
	glEnable(GL_BLEND);
	glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
	glDepthFunc(GL_ALWAYS);


	// Enter main loop - this handles update and render calls
	engineMainLoop();

	// When we quit (close window for example), clean up engine resources
	engineShutdown();

	// return success :)
	return 0;
}
