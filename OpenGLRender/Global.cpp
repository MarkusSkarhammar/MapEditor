//#include "Global.h"
//
////Game time stuff
//extern __int64 time_stamp_world_time(0);
//extern int worldTimeHour(120);
//
//size_t letterPath = 0;
//
//// List of palettes
//std::vector<Palette> palettes;
//Palette tempPalette("empty");
//Palette tempPaletteLeft("empty");
////std::vector<size_t> pappap = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17 };
//
//const std::string LEFFT_PANEL_DROP_DOWN_TEXT[] = { "Tiles", "Nature", "Monsters", "Humans", "Doodads", "Equipment", "Borders" };
//const size_t SIZE_DROP_DOWN_TEXT = 7;
//
//bool DrawLeftPanelGUI(true);
//
//// Erase Toggle button
//bool eraseToggle(false);
//int eraseToggleID(false);
//
//// Destroy Toggle button
//bool destroyToggle(false);
//int destroyToggleID(false);
//
//// Destroy tileDestroy toggle button
//bool destroyTileToggle(false);
//int destroyTileToggleID(false);
//
//// Cut toggle button
//bool cutToggle(false);
//int cutToggleID(false);
//
//// Copy toggle button
//bool copyToggle(false);
//int copyToggleID(false);
//
//// left panel state
//int leftPanelState(0);
//
//// Hovering tile selection palette dropdown
//bool hoveringPaletteDropDown(false);
//bool clickPaletteDropDown(false);
//size_t startDropDown(0);
//
//// Selected palette
//int paletteID(-1);
//int palettePage(0);
//int paletteMaxPage(0);
//int paletteMaxY(15);
//bool paletteLeftHover(false);
//bool paletteRightHover(false);
//bool paletteLeftPressed(false);
//bool paletteRightPressed(false);
//
//// Selected item from palette
//PaletteItem selectedItemId(-1, false, -1, -1);
//bool isWithinTileArea(false);
//
//// Fow saving/loading
//Serialize serializer;
//
//
////-----------------------------------
////			Left Panel
////-----------------------------------
//
//// lefPanel
//GUIPanel* leftPanel = new GUIPanel("leftPanel");
//
//// left_panel tiles
//bool leftPanelUpdate(false);
//int left_panel_page;
//int left_panel_maxPage;
//double left_panel_Offset;
//double left_panel_Offset_Max;
//std::string left_panel_Selected_Palette;
//
//
////-----------------------------------
////			DONE: Left Panel
////-----------------------------------
//
////-----------------------------------
////			bottom bar
////-----------------------------------
//
//// GUIPanel
//GUIPanel* bottomBar = new GUIPanel("bottomBar");
//
//// Copy buffer
//std::vector<std::pair<ToDraw, tile*>> copyBuffer;
//
//
////-----------------------------------
////			DONE: bottom bar
////-----------------------------------
//
////-----------------------------------
////			Tile info window
////-----------------------------------
//
//// GUIPanel
//GUIPanel* itemInfo = new GUIPanel("itemInfo");
//
//bool updateItemInfo(false);
//
//// item info panel tile
//tile* itemInfoTile(nullptr);
//
//// item info page
//int itemInfoCurrentPage(0);
//int itemInfoMaxPage(0);
//int itemInfoSubPage(0);
//
//
//// Show tile info window
//bool itemInfoWindow(false);
//
////-----------------------------------
////			DONE Tile info window
////-----------------------------------
//
////-----------------------------------
////			Palette modifier window
////-----------------------------------
//
//// GUIPanel
//GUIPanel* paletteModifier = new GUIPanel("paletteModifier");
//
//// palette modifier IDs
//int paletteModifierPanel(0);
//int paletteModifierSearchIcon(0);
//int paletteModifierSearchIconHover(0);
//int paletteModifierSearchIconPressed(0);
//int paletteModifierDropDownUnPressed(0);
//int paletteModifierDropDownPressed(0);
//int paletteModifierDropDownElement(0);
//int paletteModifierDropDownElementHover(0);
//int paletteModifierEmptyTileMarker(0);
//
//// palette right tiles
//int palette_Modifier_Right_page(0);
//int palette_Modifier_Right_maxPage(0);
//double palette_Modifier_Right_Offset(0);
//double palette_Modifier_Right_Offset_Max(0);
//std::string palette_Modifier_Right_Selected_Palette = "";
//PaletteItem palette_Modifier_Right_Selected_Tile;
//bool palette_Modifier_Right_First{ true };
//int palette_Modifier_Right_Shift_Start(-1);
//bool palette_Modifier_Right_Shift_Bool(0);
//std::unordered_map<int, int> palette_Modifier_Right_Clicked;
//
//// palette left tiles
//int palette_Modifier_Left_page(0);
//int palette_Modifier_Left_maxPage(0);
//double palette_Modifier_Left_Offset(0);
//double palette_Modifier_Left_Offset_Max(0);
//std::string palette_Modifier_Left_Selected_Palette = "";
//int palette_Modifier_Left_Shift_Start(-1);
//bool palette_Modifier_Left_Shift_Bool(0);
//std::unordered_map<int, int> palette_Modifier_Left_Clicked;
//
//// Changes
//std::vector<PaletteChange> palette_Modifier_Undo = {};
//std::vector<PaletteChange> palette_Modifier_Redo = {};
//
////-----------------------------------
////			DONE Palette modifier window
////-----------------------------------
//
////-----------------------------------
////			Vertices creation window
////-----------------------------------
//
//// GUIPanel
//GUIPanel* verticesCreation = new GUIPanel("verticesCreation");
//
//
//
//// Update bool
//bool verticesCreationUpdateSelectionArea{0};
//double verticesCreationSelectionAreaOffset{0};
//double verticesCreationSelectionAreaOffsetMax{0};
//int verticesCreationSelectionAreaPage{0};
//double verticesCreationSelectionAreaPageSize{2000};
//bool verticesCreationSelectionAreaPageChange{0};
//bool verticesCreationFirstShow{1};
//
//Object* selectedObject = nullptr, *tempSelectedObject = nullptr;
//double verticesCreationPreviewZoom{1.0};
//double verticesCreationPreviewClickX{ 0. };
//double verticesCreationPreviewClickY{ 0. };
//
////-----------------------------------
////			DONE Palette modifier window
////-----------------------------------
//
//size_t size = 0;
//
//float imgScale = 64.0f;
//
//bool dKey(0.0f);
//
//bool moving(false);
//bool movingLeft(false);
//bool movingRight(false);
//bool movingUp(false);
//bool movingDown(false);
//bool moveLeft(false);
//bool moveRight(false);
//bool moveUp(false);
//bool moveDown(false);
//float nextRight = 0;
//
//double horizontalSpeed(0.0f);
//
////-----------------------------------
////			Character stuff
////-----------------------------------
//
//float speed(200);
//size_t lastCheckedX(0);
//size_t lastCheckedY(0);
//size_t targetMoveX(10000);
//size_t targetMoveY(10000);
//
////-----------------------------------
////			DONE Character stuff
////-----------------------------------
//
//std::string getTextFromID(int ID, bool & x124)
//{
//	std::string s = "";
//	if (ID / 1024 == 0) {
//		s = "Tiles_1024_" + std::to_string(ID);
//	}
//	else if (ID / 1024 == 1) {
//		s = "Items_1024_" + std::to_string(ID % 1024);
//	}
//	else if (ID / 1024 == 2) {
//		s = "Doodads_1024_" + std::to_string(ID % 1024);
//		x124 = true;
//	}
//	else if (ID / 1024 == 3) {
//		s = "Borders_1024_" + std::to_string(ID % 1024);
//	}
//	else if (ID / 1024 == 5) {
//		s = "Nature_1024_" + std::to_string(ID % 1024);
//	}
//	return s;
//}
