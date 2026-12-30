//// Include standard headers
//#include <stdio.h>
//#include <stdlib.h>
//
//#include <chrono>
//#include <vector>
//#include <string>
//#include <algorithm>
//#include <math.h>
//#include <stack>
//#include "FreeImagePlus.h"
//#include "ElementCreator.h"
//#include "Global.h"
//#include "Inputs.h"
//#include <thread>
//#include <mutex>
//
//import GlobalEngine;
//import Tile;
//
//GLuint gGUIArrayTexture(0);
//GLuint tilesVAO(0), vao2(0), vao3(0);
//GLuint vbo(0), vbo2(0);
//
//// Verteces
//std::vector<float> v;
//
////void prepareDraw();
//void init();
////void handlePlayerMovement(game_state& state, GLFWwindow* window);
//void generateVBOs();
//void createThingsToRender();
//void mapUpdate();
//void sortTileVector(std::vector<Tile>& tileVector);
//void Setup_Render_To_Texture();
//
//using namespace std::chrono_literals;
//
//// we use a fixed timestep of 1 / (60 fps) = 16 milliseconds
//constexpr std::chrono::nanoseconds timestep(16ms);
//
//bool handle_events(GLFWwindow* window);
//
import GameEngine;
auto main(int argc, wchar_t *argv[]) -> int
{
	GameEngine engine{};
	engine.StartEngine();
	return 0;
}
//
//bool handle_events(GLFWwindow* window) {
//	if (glfwGetKey(window, GLFW_KEY_LEFT_SHIFT) == GLFW_PRESS && glfwGetKey(window, GLFW_KEY_ESCAPE) == GLFW_PRESS) {
//		glfwSetWindowShouldClose(window, GL_TRUE);
//		return true;
//	}
//
//	//glfwSetWindowShouldClose(window, GL_TRUE);
//
//	return false; // true if the user wants to quit the game
//}
//
//void createThingsToRender() {
//
//	if (updateWorld) {
//		__int64 then = std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::system_clock::now().time_since_epoch()).count();
//		world->clear_World();
//		world->insertWorld(worldLoadTemp);
//		delete worldLoadTemp;
//		thingsToDraw.clear();
//		worldLoadTemp = nullptr;
//		updateWorld = false;
//		changeWorldLock = false;
//		outlinedItem = nullptr;
//		__int64 now = std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::system_clock::now().time_since_epoch()).count();
//		printf("The time to swap the world took: %i ms\n", int(now - then));
//	}
//
//}
//
//void mapUpdate() {
//
//	if (!lbutton_down && thingsToDraw.size() > 0 && !changeWorldLock) {
//		changeWorldLock = true;
//		if (worldLoadTemp)
//			worldLoadTemp->copyWorld(world);
//		else {
//			worldLoadTemp = new World(world->getName(), world->get_Floor_Amount(), world->get_Width_Section(), world->get_Height_Section(), world->get_Width_Section_Tiles());
//			worldLoadTemp->insert_Sections_From_Other(world, z, sectionsActive);
//		}
//		std::thread(insert_Things_From_ThingsToDraw, std::ref(worldLoadTemp)).detach();
//	}
//
//	if (newZ != z && !updateMapFloor) {
//		updateMapFloor = true;
//		z = newZ;
//		newFloor();
//	}
//
//	int section = -int((yCameraPos + 1.0) / ((world->get_Height_Section() * 64) / (float(screenHeightPixels) / 2))) * world->get_Width_Section() + int((xCameraPos - 1.0) / ((world->get_Width_Section_Tiles() * 64) / (float(screenWidthPixels) / 2)));
//	if (section != currentSection) {
//		currentSection = section;
//		sectionsActive = get_Currently_Rendered_Sections();
//	}
//
//	check_If_Load_New_Sections();
//}
//
//void sortTileVector(std::vector<Tile>& tileVector) {
//	std::sort(tileVector.begin(), tileVector.end(), [](tile& lhs, tile& rhs) {
//		if (lhs.getX() < rhs.getX()) return true;
//		if (rhs.getX() < lhs.getX()) return false;
//
//		// a=b for primary condition, go to secondary
//		if (lhs.getY() < rhs.getY()) return true;
//		if (rhs.getY() < lhs.getY()) return false;
//
//		return false;
//	});
//}
//
//void generateVBOs() {
//	setupObjectLibraries();
//}
//
///*
//void handlePlayerMovement(game_state& state, GLFWwindow* window) {
//
//	if (moveRight) {
//		state.xGoal = xCameraPos + (1 / (screenWidth / 2.)) * 3.;
//		state.xGoal = round(state.xGoal * 960) / 960.;
//		state.xCameraPos = xCameraPos;
//	}
//	if (moveLeft) {
//		state.xGoal = xCameraPos - (1 / (screenWidth / 2.)) * 3.;
//		state.xGoal = round(state.xGoal * 960) / 960.;
//		state.xCameraPos = xCameraPos;
//	}
//	if (moveUp) {
//		state.yGoal = yCameraPos + (1 / (screenHeight / 2.)) * 3.;
//		state.yGoal = round(state.yGoal * 540) / 540.;
//		state.yCameraPos = yCameraPos;
//	}
//	if (moveDown) {
//		state.yGoal = yCameraPos - (1 / (screenHeight/2.)) * 3.;
//		state.yGoal = round(state.yGoal * 540) / 540.;
//		state.yCameraPos = yCameraPos;
//	}
//}*/
//
//void Setup_Render_To_Texture() {
//	renderToTextureContainer.push_back(new RendToText("paletteModifier", 2048, 2048));
//	renderToTextureContainer.push_back(new RendToText("leftPanelTiles", 2048, 2048));
//	renderToTextureContainer.push_back(new RendToText("verticesCreation", 2048, 2048));
//	renderToTextureContainer.push_back(new RendToText("verticesCreationPreview", 2048, 2048));
//}
//
//void init() {
//}