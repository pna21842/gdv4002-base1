#include "Satellite.h"

// Constructor
// Note: We use an initialiser list to call the constructor of the base class (GameObject2D) to initialise the attributes we inherit from GameObject2D (position, orientation, size and textureID) before we setup our satellite specific attributes (satelliteOrbitRadius, satelliteOrbitSpeed and satelliteOrbitAngle) in the constructor body.

Satellite::Satellite(
	float initOrbitRadius,
	float initOrbitSpeed,
	float initOrbitAngle,
	float initOrientation,
	glm::vec2 initSize,
	GLuint initTextureID)

	: GameObject2D(glm::vec2(0.0f, 0.0f), initOrientation, initSize, initTextureID) // this calls the constructor of the base class (GameObject2D) to initialise the attributes we inherit from GameObject2D (position, orientation, size and textureID)

{
	// Store satellite specific attributes
	satelliteOrbitAngle = initOrbitAngle;
	satelliteOrbitRadius = initOrbitRadius;
	satelliteOrbitSpeed = initOrbitSpeed;

	// derive position from orbit radius and angle
	float satelliteX = cos(satelliteOrbitAngle) * satelliteOrbitRadius;
	float satelliteY = sin(satelliteOrbitAngle) * satelliteOrbitRadius;

	position = glm::vec2(satelliteX, satelliteY);
}

// Implement the update function to update the satellite's position based on its orbit around the Earth.  This is called automatically by the game engine.
void Satellite::update(double tDelta) {

	// Update the orbit angle based on the orbit speed and time delta (tDelta) since the last update
	satelliteOrbitAngle += satelliteOrbitSpeed * tDelta;

	// Recalculate the satellite's position based on its orbit radius and updated orbit angle
	float satelliteX = cos(satelliteOrbitAngle) * satelliteOrbitRadius;
	float satelliteY = sin(satelliteOrbitAngle) * satelliteOrbitRadius;

	position = glm::vec2(satelliteX, satelliteY);
}
