module;

export module GlobalEditor;

import Palette;
import <string>;
import <vector>;

export namespace GlobalEditor
{
	bool IsWithinTileArea{ false };

	bool EraseToggle{ false };
	bool DestroyToggle{ false };
	bool DestroyTileToggle{ false };
	bool CutToggle{ false };

	std::string DrawPanelSelectedPalette{ "" };
	double DrawPanelOffset{ .0 };
	double DrawPanelOffsetMax{ .0 };
	int DrawPanelPage{ 0 };
	int DrawPanelMaxPage{ 0 };
	bool DrawPanelUpdate{ false };

	// Display coordinates on bottombar
	std::string XText{ "X: 0" }, YText{ "Y: 0" }, ZText{ "Z: 7" };

	// Palettes
	std::vector<Palette> Palettes{};
}