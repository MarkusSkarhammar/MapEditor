module;

export module CreateGUI;
// Include GLFW
//#include <glfw3.h>

// Bottom bar
export void GenerateGUIBottomBar();

// Text
//void generate_GUI_Text(TextDrawObject* ob, double x, double y, int textStartOffset, int rowLength, int height, std::string text, string textType, bool ellipsis, int centeredText, RendToText* rtt = nullptr);


// left panel
export auto GenerateGUIRightDrawPanel(size_t displayState) -> void;
/*
// Preview tiles
void generate_GUI_Preview_Tiles();

// ItemInfo panel
void generate_GUI_Item_Info_Panel();

// Palette modifier
void generate_Palette_Modifier();

// Render to text stuff
void generate_Left_Panel_Rend_To_Text();

// Vertices Creation
void generate_Vertices_Creation_Panel();

*/

