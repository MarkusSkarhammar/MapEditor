// Include GLFW
#include <glfw3.h>

// Include GLM
#include <glm/ext.hpp>
#include <glm/gtc/matrix_transform.hpp>

import GameEngine;
import AemovenEngine;
import GlobalEngine;
import GlobalEditor;
import GlobalInput;
import GlobalDimensions;
import GlobalCamera;
import CreateGUI;
import GlobalMap;
import Palette;
import <string>;

GameEngine::GameEngine()
{
}

GameEngine::~GameEngine()
{
	this->StopEngine();
}

auto GameEngine::StartEngine() -> void
{
	EngineBase::StartEngine();
}

auto GameEngine::StopEngine() -> void
{
	EngineBase::StopEngine();
}

void GameEngine::SetupShadersHook()
{
	AemovenEngine::SetupShadersHook();
}

void GameEngine::InitHook()
{
	AemovenEngine::InitHook();

	GlobalInput::ScrollBinding::ScrollBindingsList.push_back(std::make_unique<GlobalInput::ScrollBinding>(std::string("MapScroll"), [&](const double& yOffset)
		{
			if (yOffset == 0 || !GlobalEditor::IsWithinTileArea)
			{
				return;
			}
			if (!GlobalInput::LeftShift)
			{
				GlobalCamera::camera.YCameraPos += yOffset * (GlobalDimensions::ImgScale / (GlobalDimensions::ScreenHeightPixels / 2.0));
				//yCameraPos = round(yCameraPos * 1000) / 1000.;
				//current_state.yGoal = int(yCameraPos * 540) / 540.;
				GlobalEngine::Current_state.yGoal = GlobalCamera::camera.YCameraPos;
				if (GlobalCamera::camera.YCameraPos > -1.0f)
				{
					GlobalCamera::camera.YCameraPos = -1.0f;
					GlobalEngine::Current_state.yGoal = GlobalCamera::camera.YCameraPos;
				}
				return;
			}
			GlobalCamera::camera.XCameraPos += yOffset * (GlobalDimensions::ImgScale / (GlobalDimensions::ScreenWidthPixels / 2.0));
			GlobalCamera::camera.XCameraPos = round(GlobalCamera::camera.XCameraPos * 1000.0) / 1000.;
			GlobalEngine::Current_state.xGoal = GlobalCamera::camera.XCameraPos;
			if (GlobalCamera::camera.XCameraPos < 1.0f)
			{
				GlobalCamera::camera.XCameraPos = 1.0f;
				GlobalEngine::Current_state.xGoal = GlobalCamera::camera.XCameraPos;

			}
		}));

	Palette::fillPalettes(GlobalEditor::Palettes);
}

void GameEngine::TickHook(GlobalEngine::game_state& state)
{
	AemovenEngine::TickHook(state);

	GlobalEditor::IsWithinTileArea = 
		GlobalInput::XPos >= 0.0 && GlobalInput::XPos <= GlobalEngine::GUIPanels["rightDrawPanel"]->GetXStart() &&
		GlobalInput::YPos >= 0.0 && GlobalInput::YPos <= GlobalEngine::GUIPanels["bottomBar"]->GetYStart();
	if (GlobalEditor::IsWithinTileArea)
	{
		GlobalEditor::XText = std::string("X: " + std::to_string(GlobalMap::X));
		GlobalEditor::YText = std::string("Y: " + std::to_string(GlobalMap::Y));
		/*if (!updateWorld) {

			auto tile = world->getFloor(z)->getTile(currentSection, x, y);

			if (selectedItemId.getIDRef() == -1 && tile != nullptr) {
				if (outLinedTile) outLinedTile->getObject()->setOutline(false);
				if (outLinedTile) outLinedTile = tile;
				Item* currentHoveredItem = tile->getTopItem();
				if (currentHoveredItem) {
					if (outlinedItem != nullptr && outlinedItem->getObject() != nullptr)
						outlinedItem->setOutline(false);
					currentHoveredItem->setOutline(true);
					outlinedItem = currentHoveredItem;
				}
				else {
					if (outlinedItem != nullptr && outlinedItem->getObject() != nullptr)
						outlinedItem->setOutline(false);
					if (outLinedTile) outLinedTile->getObject()->setOutline(true);
				}
			}
			else {
				if (outlinedItem) outlinedItem->setOutline(false);
				outlinedItem = nullptr;
			}
		}

		if (!paletteModifier->getShow() && !itemInfo->getShow() && !verticesCreation->getShow()) {
			xText = "x: " + std::to_string(x), yText = "y: " + std::to_string(y), zText = "z: " + std::to_string(z);
			if (eraseToggle || destroyToggle || destroyTileToggle || copyToggle || cutToggle || selectedItemId.getIDRef() != -1) {
				if (lbutton_down) {
					int section = 0;
					int tempID(0);
					if (eraseToggle)
						tempID = -1;
					else if (destroyToggle)
						tempID = -2;
					else
						tempID = selectedItemId.getIDRef();
					for (int yPos = y - brush; yPos <= y + brush; yPos++) {
						for (int xPos = x - brush; xPos <= x + brush; xPos++) {
							section = (xPos / world->get_Width_Section_Tiles() + (yPos / world->get_Width_Section()) * world->get_Height_Section());
							thingsToDraw.insert(ToDraw(tempID, xPos, yPos, z, section));
						}
					}
				}
				generate_GUI_Preview_Tiles();
			}
		}*/
	}
}

auto GameEngine::GUISetup() -> void
{
	GenerateGUIBottomBar();
	GenerateGUIRightDrawPanel(0);
	GlobalMap::world->GetFloor(7)->AddSection(0)->AddTile(new Tile(1, 1, 7, 1));
	GlobalMap::world->GetFloor(7)->AddSection(0)->AddTile(new Tile(1, 2, 7, 2));
	GlobalMap::world->GetFloor(7)->AddSection(0)->AddTile(new Tile(1, 3, 7, 3));
	GlobalMap::world->GetFloor(7)->AddSection(0)->AddTile(new Tile(1, 4, 7, 4));
	GlobalMap::world->GetFloor(7)->AddSection(0)->AddTile(new Tile(1, 5, 7, 5));
	GlobalMap::world->GetFloor(7)->AddSection(0)->AddTile(new Tile(1, 6, 7, 6));
}
