import CreateGUI;
import GlobalEngine;
import GlobalDimensions;
import GlobalMap;
import GlobalEditor;
import GUI;
import Vertices;
import VerticesObject;
import Palette;
import <memory>;
#pragma warning(disable: 4244)

using namespace GlobalDimensions;
using namespace GlobalEngine;
using namespace GlobalMap;

void GenerateGUIBottomBar()
{
	auto bottomBar = std::make_unique<GUIPanel>("bottomBar");
	bottomBar->ToggleShow();
	bottomBar->SetDimensions(0, ScreenHeightPixels - 30, ScreenWidth, 30);
	bottomBar->SetCheckIfOutside(true);
	bottomBar->Clear();
	auto* v = GetVerticesObjectFromLibrary("bottomBarBasic")->GetVertices();

	GUIElementInformation information;
	information.Name = "leftCorner";
	information.Vertices = v;
	information.XStart = 0;
	information.YStart = 0;
	information.Width = ScreenWidth;
	information.Height = 30;
	auto bottomBarBackgound = std::make_unique<GUIElement>(information);
	bottomBarBackgound->SetSkipHover(true);
	bottomBar->AddElement(std::move(bottomBarBackgound));

	information.Name = "labelGroup";
	information.Vertices = nullptr;
	information.XStart = 64;
	information.Width = 64 * 3;
	auto labelGroup = std::make_unique<Group>(information);

	//X
	information.Name = "x";
	information.Vertices = GetVerticesObjectFromLibrary("bottomBarLabel")->GetVertices();
	information.Width = 64;
	auto label = std::make_unique<Label>(information, GlobalEditor::XText);
	label->SetYTextOffset(6);
	label->SetCenteredText(GUITextCenterStyle::Width);
	labelGroup->AddElement(std::move(label));

	//Y
	information.Name = "y";
	information.XStart = 64 * 2;
	label = std::make_unique<Label>(information, GlobalEditor::YText);
	label->SetYTextOffset(6);
	label->SetCenteredText(GUITextCenterStyle::Width);
	labelGroup->AddElement(std::move(label));

	//Z
	information.Name = "z";
	information.XStart = 64 * 3;
	label = std::make_unique<Label>(information, GlobalEditor::ZText);
	label->SetYTextOffset(6);
	label->SetCenteredText(GUITextCenterStyle::Width);
	labelGroup->AddElement(std::move(label));

	bottomBar->AddElement(std::move(labelGroup));

	information.Vertices = nullptr;
	information.Name = "toggles";
	information.XStart = 64 * 5;
	information.Width = ScreenWidthPixels;
	auto group = std::make_unique<ToggleButtonGroup>(information);
	group->SetResetAfterToggle(true);

	ButtonInformation btnInformation(information);
	btnInformation.Vertices = GetVerticesObjectFromLibrary("bottomBarEraser")->GetVertices();
	btnInformation.Hover = GetVerticesObjectFromLibrary("bottomBarEraserHover")->GetVertices();
	btnInformation.Clicked = GetVerticesObjectFromLibrary("bottomBarEraserPressed")->GetVertices();
	btnInformation.ButtonFocus = GetVerticesObjectFromLibrary("BottomBarTBFocus")->GetVertices();
	btnInformation.Name = "eraser";
	btnInformation.XStart = 0;
	btnInformation.Width = 30;
	btnInformation.ClickLambda = [&](GlobalInput::MOUSE_BUTTON& mousebutton, GlobalInput::MOUSE_STATE& mouseState)
		{
			GlobalEditor::EraseToggle = !GlobalEditor::EraseToggle;
			/*if (!eraseToggle)
				getObjectByName(objects, "GUI_Preview_Tiles_")->clearObjects(); */
		};
	auto tb = std::make_unique<ToggleButton>(btnInformation);
	tb->ToggleCleanReset();
	group->AddToggleButton(std::move(tb));

	btnInformation.Vertices = GetVerticesObjectFromLibrary("bottomBarDestroyer")->GetVertices();
	btnInformation.Hover = GetVerticesObjectFromLibrary("bottomBarDestroyerHover")->GetVertices();
	btnInformation.Clicked = GetVerticesObjectFromLibrary("bottomBarDestroyerPressed")->GetVertices();
	btnInformation.Name = "destroyer";
	btnInformation.XStart += 40;
	btnInformation.Width = 30;
	btnInformation.ClickLambda = [&](GlobalInput::MOUSE_BUTTON& mousebutton, GlobalInput::MOUSE_STATE& mouseState)
		{
			GlobalEditor::DestroyToggle = !GlobalEditor::DestroyToggle;
			/*if (!eraseToggle)
				getObjectByName(objects, "GUI_Preview_Tiles_")->clearObjects(); */
		};
	tb = std::make_unique<ToggleButton>(btnInformation);
	tb->ToggleCleanReset();
	group->AddToggleButton(std::move(tb));

	btnInformation.Vertices = GetVerticesObjectFromLibrary("bottomBarTileDestroyer")->GetVertices();
	btnInformation.Hover = GetVerticesObjectFromLibrary("bottomBarTileDestroyerHover")->GetVertices();
	btnInformation.Clicked = GetVerticesObjectFromLibrary("bottomBarTileDestroyerPressed")->GetVertices();
	btnInformation.Name = "tileDestroyer";
	btnInformation.XStart += 40;
	btnInformation.Width = 30;
	btnInformation.ClickLambda = [&](GlobalInput::MOUSE_BUTTON& mousebutton, GlobalInput::MOUSE_STATE& mouseState)
		{
			GlobalEditor::DestroyTileToggle = !GlobalEditor::DestroyTileToggle;
			/*if (!eraseToggle)
				getObjectByName(objects, "GUI_Preview_Tiles_")->clearObjects(); */
		};
	tb = std::make_unique<ToggleButton>(btnInformation);
	tb->ToggleCleanReset();
	group->AddToggleButton(std::move(tb));

	btnInformation.Vertices = GetVerticesObjectFromLibrary("bottomBarCut")->GetVertices();
	btnInformation.Hover = GetVerticesObjectFromLibrary("bottomBarCutHover")->GetVertices();
	btnInformation.Clicked = GetVerticesObjectFromLibrary("bottomBarCutPressed")->GetVertices();
	btnInformation.Name = "cut";
	btnInformation.XStart += 40;
	btnInformation.Width = 30;
	btnInformation.ClickLambda = [&](GlobalInput::MOUSE_BUTTON& mousebutton, GlobalInput::MOUSE_STATE& mouseState)
		{
			GlobalEditor::CutToggle = !GlobalEditor::CutToggle;
			/*if (!eraseToggle)
				getObjectByName(objects, "GUI_Preview_Tiles_")->clearObjects(); */
		};
	tb = std::make_unique<ToggleButton>(btnInformation);
	tb->ToggleCleanReset();
	group->AddToggleButton(std::move(tb));

	btnInformation.Vertices = GetVerticesObjectFromLibrary("bottomBarCopy")->GetVertices();
	btnInformation.Hover = GetVerticesObjectFromLibrary("bottomBarCopyHover")->GetVertices();
	btnInformation.Clicked = GetVerticesObjectFromLibrary("bottomBarCopyPressed")->GetVertices();
	btnInformation.Name = "copy";
	btnInformation.XStart += 40;
	btnInformation.Width = 30;
	btnInformation.ClickLambda = [&](GlobalInput::MOUSE_BUTTON& mousebutton, GlobalInput::MOUSE_STATE& mouseState)
		{
			GlobalEditor::CutToggle = !GlobalEditor::CutToggle;
			/*if (!eraseToggle)
				getObjectByName(objects, "GUI_Preview_Tiles_")->clearObjects(); */
		};
	tb = std::make_unique<ToggleButton>(btnInformation);
	tb->ToggleCleanReset();
	group->AddToggleButton(std::move(tb));

	bottomBar->AddElement(std::move(group));

	GUIPanels.insert({ bottomBar->GetName(), std::move(bottomBar) });
}
//
//
///**
//* Generate Text on the GUI.
//*
//* @param ob
//* @param x, the start location in pixels.
//* @param y, the start location in pixels.
//* @param textStartOffset, the offset in pixels from the start x position.
//* @param rowLength, the maximum length of a row of text.
//* @param height, the height of the text area.
//* @param text, the text to be drawn.
//* @param textType, the type of text to be drawn.
//* @param ellipsis, whether Ellipsis should be applied to the text or not.
//* @param centerdText, center the text to the middle of the area. 1 == center based on both width and height, 2 == center based on width, 3 == center based on height.
//* @param rtt, if the text should be treated as if drawn to a texture.
//*
//*/
//void generate_GUI_Text(TextDrawObject* ob, double x, double y, int textStartOffset, int rowLength, int height, std::string text, string textType, bool ellipsis, int centeredText, RendToText* rtt)
//{
//	auto& list = ob->get_Objects();
//	if (ob->get_Text() != text || list.size() == 0) {
//		ob->set_Text(text);
//		if (list.size() > 0)
//			ob->clear();
//
//		LetterLibrary* letterLibraryRTT = nullptr;
//		if (rtt)
//			letterLibraryRTT = rendToTextLibrary.get_Letter_Library(rtt->getWidth(), rtt->getWidth());
//
//
//		int character = 0, width = 0, textWidth = 0;
//		float offset = 0.0f, maxOffset = (rowLength / (double(screenWidthPixels) / 2)), offsetY = .0f;
//
//		if (rtt)
//			textWidth = letterLibraryRTT->getLetterInformation(std::string(1, '1') + textType)[5];
//		else
//			textWidth = letterLibrary.getLetterInformation(std::string(1, '1') + textType)[5];
//
//		auto textSize = Get_Text_Size(text, textType);
//		if (textSize > rowLength - textStartOffset && ellipsis) {
//			text.erase(Get_Text_Pos_Until_Length(text, textType, rowLength - textStartOffset));
//			text += "...";
//			textSize = Get_Text_Size(text, textType);
//			if (textSize > rowLength - textStartOffset) {
//				text.erase(text.size() - 4);
//				text += "...";
//				textSize = Get_Text_Size(text, textType);
//			}
//		}
//		if (centeredText == 1) {
//			x += (rowLength / 2) - (textSize / 2);
//			y += (height - textWidth) / 2.;
//		}
//		else {
//			if (centeredText == 2)
//				x += (rowLength / 2.) - (textSize / 2.);
//			else {
//				x += textStartOffset;
//				rowLength -= textStartOffset;
//			}
//			if (centeredText == 3)
//				y += (height - textWidth) / 2.;
//		}
//		if (rtt) {
//			x /= (double(rtt->getWidth()) / 2); y /= (double(rtt->getHeight()) / 2);
//		}
//		else {
//			x /= (double(screenWidthPixels) / 2); y /= (double(screenHeightPixels) / 2);
//		}
//
//		for (auto& letter : text) {
//			character = letter;
//			std::vector<int> letterInformation;
//			if (rtt)
//				letterInformation = letterLibraryRTT->getLetterInformation(std::string(1, letter) + textType);
//			else
//				letterInformation = letterLibrary.getLetterInformation(std::string(1, letter) + textType);
//
//			if (letterInformation.size() >= 7) {
//				if (width == 0)
//					width = letterInformation[5];
//				if (letterInformation[6] != 0) {
//					if (rtt)
//						offsetY = ((letterInformation[6]) / (double(rtt->getHeight()) / 2));
//					else
//						offsetY = ((letterInformation[6]) / (double(screenHeightPixels) / 2));
//				}
//				if (rtt)
//					offset -= ((letterInformation[3]) / (double(rtt->getWidth()) / 2));
//				else
//					offset -= ((letterInformation[3]) / (double(screenWidthPixels) / 2));
//
//				// Draw the letter
//				list.push_back(new DrawObject(x + offset, y + offsetY, letterInformation[2], letterInformation[0], letterInformation[1]));
//
//				if (rtt)
//					offset += ((letterInformation[4] + 1) / (double(rtt->getWidth()) / 2));
//				else
//					offset += ((letterInformation[4] + 1) / (double(screenWidthPixels) / 2));
//
//				if (letterInformation[6] != 0)
//					offsetY = 0;
//			}
//			if (!ellipsis && offset >= maxOffset) {
//				offset = 0.0f;
//				if (rtt)
//					y += ((width + 10) / (double(rtt->getWidth()) / 2));
//				else
//					y += ((width + 10) / (double(screenWidthPixels) / 2));
//			}
//		}
//	}
//}
//
///*
//void generate_GUI_Text_RTT(DrawObjects* ob, double x, double y, int textStartOffset, int rowLength, std::string text, string textType, RendToText* rtt, bool ellipsis, bool centeredText)
//{
//	auto letterLibrary = rendToTextLibrary.get_Letter_Library(rtt->getWidth(), rtt->getWidth());
//	int character = 0, width = 0, textWidth = letterLibrary->getLetterInformation(std::string(1, '1') + textType)[5];
//	float offset = 0.0f, maxOffset = (rowLength / (double(rtt->getWidth()) / 2));
//
//	auto textSize = Get_Text_Size(text, textType);
//	if (ellipsis && textSize >= rowLength - textStartOffset) {
//		text.erase(Get_Text_Pos_Until_Length(text, textType, rowLength - textStartOffset));
//		text += "...";
//	}
//
//	if (centeredText)
//		x += (rowLength / 2.) - (textSize / 2.);
//	else {
//		x += textStartOffset;
//		rowLength -= textStartOffset;
//	}
//	x /= (double(rtt->getWidth()) / 2); y /= (double(rtt->getHeight()) / 2);
//
//	for (auto& letter : text) {
//		character = letter;
//		auto& letterInformation = letterLibrary->getLetterInformation(std::string(1, letter) + textType);
//		if (letterInformation.size() >= 7) {
//			if (width == 0)
//				width = letterInformation[5];
//			offset -= ((letterInformation[3]) / (double(rtt->getWidth()) / 2));
//			ob->addObject(new DrawObject(x + offset, y, letterInformation[2], letterInformation[0], letterInformation[1]));
//			offset += ((letterInformation[4] + 1) / (double(rtt->getWidth()) / 2));
//		}
//		if (!ellipsis && offset >= maxOffset) {
//			offset = 0.0f;
//			y += ((width + 10) / (double(rtt->getWidth()) / 2));
//		}
//	}
//}
//*/

namespace
{
	auto GenerateRightDrawPanelTiles(Palette& p, ToggleButtonGroup* tbg) -> void
	{
		tbg->ClearAll();

		auto* rightDrawPanel = GlobalEngine::GUIPanels["rightDrawPanel"].get();
		auto* tilesRTT = rightDrawPanel->GetElementByName("tilesRTT");
		auto rtt = GlobalEngine::FindByName(GlobalEngine::RenderToTextureContainer, "leftPanelTiles");
		int rttRows = static_cast<int>(rtt->GetHeight() / 64);
		int visibleRows = static_cast<int>(tilesRTT->GetHeight() / 64);
		int maxPerPage = rttRows - 1;
		int pageStride = rttRows - visibleRows;
		int minY = GlobalEditor::DrawPanelPage == 0
			? 0
			: GlobalEditor::DrawPanelPage * pageStride - (GlobalEditor::DrawPanelPage - 1);
		int maxY = minY + maxPerPage - (GlobalEditor::DrawPanelPage > 0 ? 1 : 0);
		int count = 0;
		GlobalEditor::DrawPanelOffsetMax = (rtt->GetHeight() - tilesRTT->GetHeight());
		//if(palette_Modifier_Right_page == 1) min

		ButtonInformation information;
		information.Hover = rtt->GetVerticesByName("yellowSquareSmall");
		information.Clicked = rtt->GetVerticesByName("redSquareSmall");
		information.Width = 64;
		information.Height = 64;
		//information.Rtt = rtt;
		information.ClickLambda = [rtt](GlobalInput::MOUSE_BUTTON& mousebutton, GlobalInput::MOUSE_STATE& mouseState)
			{
				rtt->SetDraw();
			};
		information.HoverLambda = [rtt](double& x, double& y)
			{
				rtt->SetDraw();
			};
		for (int y = 0; y < (rtt->GetHeight() / 64); y++)
		{
			for (int x = 0; x < 4; x++)
			{
				information.Name = std::format("toggle_{}", std::to_string(count));
				information.XStart = x * 64;
				information.YStart = y * 64;
				auto tb = std::make_unique<ToggleButton>(information);
				tb->ToggleAlwaysShowBase();
				auto* tbPtr = tb.get();
				tbg->AddToggleButton(std::move(tb));
				tbPtr->SetXStart(information.XStart);
				tbPtr->SetYStart(information.YStart);
				count++;
			}
		}

		//tgb->setResetAfterToggle(false);
		for (auto& item : p.getPalette())
		{
			ToggleButton* toggle = nullptr;
			int pos = 0;
			if (item.getY() >= minY && item.getY() <= maxY)
			{
				pos = ((item.getY() - minY) * 4) + item.getX();
				if (GlobalEditor::DrawPanelPage > 0)
				{
					pos += 4;
				}
			}
			else if (minY > 0 && item.getY() == minY - 1)
			{
				pos = item.getX();
			}
			else
			{
				continue;
			}
			toggle = tbg->GetToggleButtonByName("toggle_" + std::to_string(pos));
			if (toggle == nullptr)
			{
				continue;
			}
			toggle->AddMiscellaneousID("itemID", item.getIDRef());
			if (!item.isDoubleSize())
			{
				auto* obj = GlobalEngine::ItemAtlas.GetItemObject(item.getIDRef());
				if (obj == nullptr)
				{
					continue;
				}
				toggle->SetButtonVertices(rtt->GetVerticesByID(obj->GetLib()->GetName(), obj->GetID()));
				continue;
			}
			auto* obj = GlobalEngine::ItemAtlas.GetItemObject(item.getIDRef());
			if (obj == nullptr)
			{
				continue;
			}
			toggle->SetButtonVertices(rtt->GetVerticesByID(obj->GetLib()->GetName(), obj->GetID()));
			toggle->SetHoverVertices(rtt->GetVerticesByName("yellowSquareBig"));
			toggle->SetClickedVertices(rtt->GetVerticesByName("redSquareBig"));
			toggle->SetWidth(127);
			toggle->SetHeight(127);

			toggle = tbg->GetToggleButtonByName("toggle_" + std::to_string(pos + 1));
			if (toggle != nullptr && toggle->GetShow())
			{
				toggle->ToggleShow();
			}
			toggle = tbg->GetToggleButtonByName("toggle_" + std::to_string(pos + 4));
			if (toggle != nullptr && toggle->GetShow())
			{
				toggle->ToggleShow();
			}
			toggle = tbg->GetToggleButtonByName("toggle_" + std::to_string(pos + 5));
			if (toggle != nullptr && toggle->GetShow())
			{
				toggle->ToggleShow();
			}
		}
		rtt->SetDraw();
	}

	auto HandleDrawPanelScroll(bool& change) -> void
	{
		if (GlobalEditor::DrawPanelPage > 0 && GlobalEditor::DrawPanelOffset < 64)
		{
			GlobalEditor::DrawPanelOffset = GlobalEditor::DrawPanelOffsetMax - (64 - GlobalEditor::DrawPanelOffset);
			GlobalEditor::DrawPanelPage--;
			change = true;
		}
		else if (GlobalEditor::DrawPanelPage == 0 && GlobalEditor::DrawPanelOffset < 0)
		{
			GlobalEditor::DrawPanelOffset = 0;
		}

		if (GlobalEditor::DrawPanelOffset >= GlobalEditor::DrawPanelOffsetMax)
		{
			GlobalEditor::DrawPanelOffset = (GlobalEditor::DrawPanelOffset - GlobalEditor::DrawPanelOffsetMax) + 64;
			GlobalEditor::DrawPanelPage++;
			change = true;
		}
	}

	auto GenerateScrollLambdaPaletteToggleGroup(ToggleButtonGroup* tbg) -> std::function<void(double& v)>
	{
		return [tbg](double& v)
			{
				auto* rightDrawPanel = GlobalEngine::GUIPanels["rightDrawPanel"].get();
				auto* tilesRTT = rightDrawPanel->GetElementByName("tilesRTT");
				if (tilesRTT == nullptr || !tilesRTT->GetHover() || GlobalEditor::DrawPanelSelectedPalette == "")
				{
					return;
				}

				GlobalEditor::DrawPanelOffset -= v * 15.0;
				bool pageChanged = false;
				HandleDrawPanelScroll(pageChanged);

				tilesRTT->SetYOffset(static_cast<int>(GlobalEditor::DrawPanelOffset));
				tbg->SetRendToTextOffsetY(GlobalEditor::DrawPanelOffset + tilesRTT->GetVertices()->GetYStartText());

				if (pageChanged)
				{
					for (auto& palette : GlobalEditor::Palettes)
					{
						if (palette.getName() == GlobalEditor::DrawPanelSelectedPalette)
						{
							GenerateRightDrawPanelTiles(palette, tbg);
						break;
						}
					}
					rightDrawPanel->CheckUpdates();
					GlobalEngine::FindByName(GlobalEngine::RenderToTextureContainer, "leftPanelTiles")->Draw();
				}
			};
	}

	auto SetDrawPanelScrollbarBarLength(ScrollbarVertical* sb, Palette& palette, GUIElement* tilesRTT) -> void
	{
		if (!palette.getPalette().empty())
		{
			const auto contentRows = palette.getMaxY() + 1;
			const double contentHeight = 64.0 * contentRows;
			GlobalEditor::DrawPanelMaxPage = contentHeight / GlobalEditor::DrawPanelOffsetMax;
			const double scrollbarLength = sb->GetScrollbarMaxLength() * (tilesRTT->GetHeight() / contentHeight);
			sb->UpdateScrollbarLengthAndPositionAndIncrementSize(scrollbarLength, 0, contentHeight);
			return;
		}
		sb->UpdateScrollbarLengthAndPosition(10000, 0);
	}

	auto RightDrawPanelDropDownClickLambda(Palette& palette, DropDown* dropDown, ToggleButtonGroup* toggleButtonGroup, GUIElement* tilesRTT, ScrollbarVertical* sb) -> std::function<void(GlobalInput::MOUSE_BUTTON& mousebutton, GlobalInput::MOUSE_STATE& mouseState)>
	{
		return [&palette, dropDown, toggleButtonGroup, tilesRTT, sb](GlobalInput::MOUSE_BUTTON& mousebutton, GlobalInput::MOUSE_STATE& mouseState)
			{
				GlobalEditor::DrawPanelSelectedPalette = palette.getName();
				GlobalEditor::DrawPanelOffset = 0;
				GlobalEditor::DrawPanelPage = 0;

				auto tb = dropDown->GetButton();
				auto tempText = tb->GetText();
				tb->SetText(palette.getName());
				tb->ResetToggle();

				toggleButtonGroup->SetSkipHover(false);

				tilesRTT->SetYOffset(GlobalEditor::DrawPanelOffset);
				toggleButtonGroup->SetRendToTextOffsetY(GlobalEditor::DrawPanelOffset + tilesRTT->GetVertices()->GetYStartText());

				SetDrawPanelScrollbarBarLength(sb, palette, tilesRTT);
				GenerateRightDrawPanelTiles(palette, toggleButtonGroup);
			};
	}

	auto GenerateRightPanelDrawLambda(ToggleButtonGroup* group, Group* groupEmptyTiles) -> std::function<void()>
	{
		return [group, groupEmptyTiles]()
			{
				auto temp = std::make_unique<DrawObjects>("temp");
				//groupEmptyTiles->GetDrawObjects(temp.get(), false);
				if (GlobalEditor::DrawPanelSelectedPalette != "")
				{
					group->GetDrawObjects(temp.get(), false);
				}
				for (auto& o : temp->GetObjects())
				{
					o->RenderGUI("");
				}
			};
	}
}

auto GenerateGUIRightDrawPanel(size_t displayState) -> void
{
	auto rightDrawPanel = std::make_unique<GUIPanel>("rightDrawPanel");

	int width = 296, height = ScreenHeightPixels - 30, xStart = ScreenWidthPixels - width, yStart = 0;
	rightDrawPanel->SetDimensions(xStart, yStart, width, height);
	rightDrawPanel->SetCheckIfOutside(true);
	rightDrawPanel->Clear();
	rightDrawPanel->ToggleShow();

	auto* v = GetVerticesObjectFromLibrary("leftPanelBackground")->GetVertices();
	v->ChangeSize(width, height);
	GUIElementInformation information;
	information.Name = "background";
	information.Vertices = v;
	information.XStart = 0;
	information.YStart = 0;
	information.Width = width;
	information.Height = height;
	rightDrawPanel->AddElement(std::make_unique<GUIElement>(information));


	v = GetVerticesObjectFromLibrary("leftPanelTileArea")->GetVertices();
	v->ChangeSize(64 * 4, ((height - 54) / 64) * 64);
	information.Name = "tiles background";
	information.Vertices = v;
	information.XStart = 10;
	information.YStart = 54;
	information.Width = 64 * 4;
	information.Height = ((height - 54) / 64) * 64;
	rightDrawPanel->AddElement(std::make_unique<GUIElement>(information));


	auto* rtt = GlobalEngine::FindByName(GlobalEngine::RenderToTextureContainer, "leftPanelTiles");

	information.Name = "emptyTiles_group";
	information.Vertices = nullptr;
	information.XStart = 0;
	information.YStart = 0;
	information.Width = 64 * 4;
	information.Height = 64 * 10;
	//information.Rtt = rtt;
	auto groupRight = std::make_unique<Group>(information);
	groupRight->SetSkipHover(true);
	// Empty tiles left
	for (int i = 0; i < (rtt->GetHeight() / 64); i++)
	{
		for (int j = 0; j < 4; j++)
		{
			information.Name = std::format("emptyTile_{}", std::to_string(i * 4 + j));
			information.Vertices = rtt->GetVerticesByName("emptyTileMarker");
			information.XStart = 64 * j;
			information.YStart = 64 * i;
			information.Width = 64;
			information.Height = 64;
			groupRight->AddElement(std::make_unique<GUIElement>(information));
		}
	}
	auto* groupEmptyTiles = groupRight.get();
	//rightDrawPanel->AddElement(std::move(groupRight));


	// Left items selection render to texture
	auto* text = GetVerticesObjectFromLibrary("leftPanelRendToText")->GetVertices();
	text->SetWidthText(64 * 4);
	text->SetHeightText(((height - 54) / 64) * 64);
	text->SetYStartText(0);
	text->SetTextureSizeWidth(rtt->GetWidth());
	text->SetTextureSizeHeight(rtt->GetHeight());
	text->SetWidth(rtt->GetWidth());
	text->SetHeight(rtt->GetHeight());

	information.Name = "tilesRTT";
	information.Vertices = text;
	information.XStart = 10;
	information.YStart = 54;
	information.Width = 64 * 4;
	information.Height = ((height - 54) / 64) * 64;
	auto tilesRTT = std::make_unique<GUIElement>(information);
	RTTInformation rttInfo;
	rttInfo.RTT = rtt;
	rttInfo.SetRTTForDrawObject = true;
	rttInfo.IgnoreRTTValues = true;
	rttInfo.IgnoreSkipRTT = true;
	tilesRTT->SetRenderToText(rttInfo);
	tilesRTT->SetYOffset(GlobalEditor::DrawPanelOffset);
	auto* tilesRTTElement = tilesRTT.get();
	rightDrawPanel->AddElement(std::move(tilesRTT));



	information.Name = "paletteToggleGroup";
	information.XStart = 10;
	information.YStart = 54;
	information.Width = tilesRTTElement->GetWidth();
	information.Height = tilesRTTElement->GetHeight();
	information.Vertices = nullptr;
	rttInfo.SetRTTForDrawObject = false;
	rttInfo.IgnoreRTTValues = false;
	rttInfo.IgnoreSkipRTT = false;
	information.RttInfo = rttInfo;
	auto tbg = std::make_unique<ToggleButtonGroup>(information);
	auto* group = tbg.get();
	tbg->SetRendToTextOffsetY(GlobalEditor::DrawPanelOffset + text->GetYStartText());
	tbg->SetScrollLambda(GenerateScrollLambdaPaletteToggleGroup(group));
	//tbg->setClickLambda([](int& mousebutton, int& mouseState) {
	//	if (mousebutton == MOUSE_RIGHT_CLICK) {
	//		if (ToggleButtonGroup* tgb = dynamic_cast<ToggleButtonGroup*>(leftPanel->getElementByName("paletteToggleGroup")))
	//			tgb->resetAll();
	//		generate_Left_Panel_Rend_To_Text();
	//	}
	//	else if (mousebutton == MOUSE_LEFT_CLICK && mouseState == MOUSE_RELEASE) {
	//		std::vector<ToggleButton*> tb = {};
	//		if (ToggleButtonGroup* tbg = dynamic_cast<ToggleButtonGroup*>(leftPanel->getElementByName("paletteToggleGroup"))) {
	//			tb = tbg->getElementsByClicked(true);
	//			if (tb.size() == 0) {
	//				thingsToDraw.clear();
	//				selectedItemId = PaletteItem(-1, false, -1, -1);
	//				//getObjectByName(objects, "GUI_Preview_Tiles_")->clearObjects();
	//			}
	//			else
	//				for (auto& tb : tb) {
	//					if (tb != nullptr && tb->getButton() != nullptr) {
	//						for (Palette p : palettes)
	//							if (p.getName().compare(left_panel_Selected_Palette) == 0)
	//								selectedItemId = p.getItemFromID(findByName(tb->getMiscellaneousIDsList(), "itemID"));
	//					}
	//				}
	//		}
	//	}
	//	});
	//tbg->setHoverLambda([tbg](double& x, double& y) {
	//	int xStart = (int)((x / 64)) * 64, yStart = (int)(y / 64) * 64;
	//	if ((xStart >= 0 && xStart < 256) && (yStart >= 0 && yStart < 1024)) {
	//		/*if ((lControl || lShift) && !tbg->getResetAfterToggle())
	//			tbg->setResetAfterToggle(true);
	//		else if (!(lControl || lShift) && tbg->getResetAfterToggle())
	//			tbg->setResetAfterToggle(false);*/
	//	}
	//	});
	//tbg->setAnimationLambda([](bool& update) {
	//	if (leftPanelUpdate) {
	//		generate_Left_Panel_Rend_To_Text();
	//		leftPanelUpdate = false;
	//	}
	//	});
	tbg->SetCheckOutside(true);
	tbg->SetResetAfterToggle(true);
	rightDrawPanel->AddElement(std::move(tbg));

	DropDownInformation dropDownInformation;
	dropDownInformation.Name = "itemsSelection";
	dropDownInformation.XStart = 10;
	dropDownInformation.YStart = 30;
	dropDownInformation.Width = 102;
	dropDownInformation.Height = 24;
	dropDownInformation.RttInfo = {};
	dropDownInformation.TopSection = GetVerticesObjectFromLibrary("DropDown1TB")->GetVertices();
	dropDownInformation.TopSectionHover = GetVerticesObjectFromLibrary("DropDown1TBHover")->GetVertices();
	dropDownInformation.TopSectionClicked = GetVerticesObjectFromLibrary("DropDown1TBClicked")->GetVertices();
	dropDownInformation.TopSectionFocus = GetVerticesObjectFromLibrary("DropDown1TBFocus")->GetVertices();
	dropDownInformation.MiddleSection = GetVerticesObjectFromLibrary("paletteModifierDropDownElement")->GetVertices();
	dropDownInformation.MiddleSectionHover = GetVerticesObjectFromLibrary("paletteModifierDropDownElementHover")->GetVertices();
	auto d = std::make_unique<DropDown>(dropDownInformation);
	d->SetPadding(1);
	d->SetCenteredText(GUITextCenterStyle::Width_And_Height);
	auto* drop = d.get();
	d->GetButton()->SetClickLambda([group, drop](GlobalInput::MOUSE_BUTTON& mouseButton, GlobalInput::MOUSE_STATE& mouseState)
		{
			drop->ToggleShowDropDown();
			drop->SetUpdate(true);
			group->SetSkipHover(drop->GetShowDropDown());
		});
	d->SetMouseEnterExitLambda([group, drop](bool& isWithinArea)
		{
			group->SetSkipHover(isWithinArea && drop->GetShowDropDown());
		});
	rightDrawPanel->AddElement(std::move(d));


	//{
		//Left scrollbar
	int scrollbarXStart = xStart + 10 + tilesRTTElement->GetWidth();
	int scrollbarYStart = yStart + 54;
	ScrollbarVerticalInformation scrollbarVerticalInformation;
	scrollbarVerticalInformation.ButtonTopVertices = GetVerticesObjectFromLibrary("scrollbar1ButtonUp")->GetVertices();
	scrollbarVerticalInformation.ButtonTopHover = GetVerticesObjectFromLibrary("scrollbar1ButtonUpHover")->GetVertices();
	scrollbarVerticalInformation.ButtonTopClicked = GetVerticesObjectFromLibrary("scrollbar1ButtonUpClicked")->GetVertices();
	scrollbarVerticalInformation.ButtonBottomVertices = GetVerticesObjectFromLibrary("scrollbar1ButtonDown")->GetVertices();
	scrollbarVerticalInformation.ButtonBottomHover = GetVerticesObjectFromLibrary("scrollbar1ButtonDownHover")->GetVertices();
	scrollbarVerticalInformation.ButtonBottomClicked = GetVerticesObjectFromLibrary("scrollbar1ButtonDownClicked")->GetVertices();
	scrollbarVerticalInformation.Name = "scrollbar";
	scrollbarVerticalInformation.XStart = scrollbarXStart;
	scrollbarVerticalInformation.YStart = scrollbarYStart;
	scrollbarVerticalInformation.Width = 19;
	scrollbarVerticalInformation.Height = tilesRTTElement->GetHeight();
	scrollbarVerticalInformation.BarBackgroundPart = GetVerticesObjectFromLibrary("scrollbar1Background")->GetVertices();
	scrollbarVerticalInformation.BarMiddlePart = GetVerticesObjectFromLibrary("scrollbar1Bar")->GetVertices();
	scrollbarVerticalInformation.BarMiddlePartHover = GetVerticesObjectFromLibrary("scrollbar1BarHover")->GetVertices();
	scrollbarVerticalInformation.BarMiddlePartClicked = GetVerticesObjectFromLibrary("scrollbar1BarClicked")->GetVertices();

	auto scrollbar = std::make_unique<ScrollbarVertical>(scrollbarVerticalInformation);
	//		getGUIObjectFromLibrary("scrollbar1Background")->getVertices(),
	//		nullptr,
	//		nullptr,
	//		getGUIObjectFromLibrary("scrollbar1Bar")->getVertices(), getGUIObjectFromLibrary("scrollbar1BarHover")->getVertices(), getGUIObjectFromLibrary("scrollbar1BarClicked")->getVertices());
	//	scrollbar->setLambda([scrollbar]()
	//		{
	//			bool change = false;
	//			double texturePositionChange = scrollbar->getChange() * scrollbar->getIncrementSize();
	//			//std::cout << "Direction: " + std::to_string(scrollbar->getChange()) + "\n";
	//			for (Palette p : palettes) {
	//				if (p.getName().compare(left_panel_Selected_Palette) == 0) {
	//					if (texturePositionChange != 0) {
	//						if (left_panel_page >= left_panel_maxPage && left_panel_Offset > p.getMaxYAsFloat(left_panel_maxPage, left_panel_Offset_Max)) {
	//							if (left_panel_page > left_panel_maxPage) {
	//								left_panel_page = left_panel_maxPage;
	//								change = 1;
	//							}
	//							left_panel_Offset = p.getMaxYAsFloat(left_panel_maxPage, left_panel_Offset_Max);
	//						}

	//						left_panel_Offset += texturePositionChange;

	//						if (left_panel_Offset < 64) {
	//							if (left_panel_page > 0) {
	//								change = true;
	//								left_panel_Offset = left_panel_Offset_Max - (64 - left_panel_Offset);
	//								left_panel_page--;
	//							}
	//							else {
	//								left_panel_Offset = 64;
	//							}
	//						}
	//						else if (left_panel_Offset >= left_panel_Offset_Max) {
	//							left_panel_Offset = (left_panel_Offset - left_panel_Offset_Max) + 64;
	//							change = true;
	//							left_panel_page++;
	//						}

	//					}
	//					else if (scrollbar->getScrollbarPosition() == 0 && left_panel_page == 0 && left_panel_Offset != 64) {
	//						left_panel_page = 0;
	//						left_panel_Offset = 64;
	//						change = 0;
	//					}
	//					else if (left_panel_maxPage >= 1 && scrollbar->isScrollbarAtMaxPosition() && !(left_panel_page == left_panel_maxPage && int(left_panel_Offset) == int(p.getMaxYAsFloat(left_panel_maxPage, left_panel_Offset_Max)))) {
	//						if (left_panel_page != left_panel_maxPage) {
	//							left_panel_page = left_panel_maxPage;
	//							change = 1;
	//						}
	//						left_panel_Offset = p.getMaxYAsFloat(left_panel_maxPage, left_panel_Offset_Max);
	//					}
	//					if (change)
	//						generate_Left_Panel_Tiles(p);
	//					break;
	//				}
	//			}

	//			RendToText* rttTemp = findByName(renderToTextureContainer, "leftPanelTiles");
	//			if (GUIElement* rtt = dynamic_cast<GUIElement*>(leftPanel->getElementByName("tilesRTT")))
	//				rtt->setOffsetY(left_panel_Offset - rtt->getV()->getYStartText());
	//			if (ToggleButtonGroup* tgb = dynamic_cast<ToggleButtonGroup*>(leftPanel->getElementByName("paletteToggleGroup")))
	//				tgb->setRendToTextOffsetY(left_panel_Offset);
	//		});
	//	//scrollbar->setTestOnClick(true);
	auto* scrollbarPtr = scrollbar.get();
	rightDrawPanel->AddElement(std::move(scrollbar));

	for (auto& i : GlobalEditor::Palettes)
	{
		DropDownElementInformation dropDownElementInfo;
		dropDownElementInfo.Name = i.getName();
		dropDownElementInfo.Text = i.getName();
		dropDownElementInfo.ClickLambda = RightDrawPanelDropDownClickLambda(i, drop, group, tilesRTTElement, scrollbarPtr);
		drop->Add(dropDownElementInfo);
	}

	rtt->SetDrawLambda(GenerateRightPanelDrawLambda(group, groupEmptyTiles));

	GUIPanels.insert({ rightDrawPanel->GetName(), std::move(rightDrawPanel) });
}
//	
//
//
//}
//
//void generate_GUI_Preview_Tiles()
//{
//	/*
//	auto ob = getObjectByName(objects, "GUI_Preview_Tiles_");
//	ob->clearObjects();
//	int increment = 64;
//	auto itemObject = itemAtlas.getItemObject(selectedItemId.getID());
//	for (auto& item : thingsToDraw) {
//		if (item.getId() < 0) {
//			if (eraseToggle) itemObject = getGUIObjectFromLibrary("eraseTile");
//			if (destroyToggle) itemObject = getGUIObjectFromLibrary("destroyTile");
//		}
//		else {
//			itemObject = itemAtlas.getItemObject(item.getId());
//		}
//		if(itemObject)
//			ob->addObject(new DrawObject(((increment * item.getX()) / (double(screenWidthPixels) / 2)) - (xCameraPos - 1.0f), 0.0 + ((increment * item.getY()) / (double(screenHeightPixels) / 2)) + (yCameraPos + 1.0f), itemObject->getID(), itemObject->getVertices()->getVAO(), itemObject->getVertices()->getTextPos()));
//
//	}
//	if (eraseToggle || destroyToggle || destroyTileToggle || copyToggle || cutToggle) {
//		if (eraseToggle) itemObject = getGUIObjectFromLibrary("eraseTile");
//		if (destroyToggle) itemObject = getGUIObjectFromLibrary("destroyTile");
//	}
//	if (copyBuffer.size() == 0) {
//		for (int yPos = y - brush; yPos <= y + brush; yPos++) {
//			for (int xPos = x - brush; xPos <= x + brush; xPos++) {
//				if (itemObject)
//					ob->addObject(new DrawObject( ((increment * xPos) / (double(screenWidthPixels) / 2)) - (xCameraPos - 1.0f), 0.0 + ((increment * yPos) / (double(screenHeightPixels) / 2)) + (yCameraPos + 1.0f), itemObject->getID(), itemObject->getVertices()->getVAO(),itemObject->getVertices()->getTextPos()) );
//			}
//		}
//	}
//	else if(!copyBufferLock){
//		int smallestX = -1, differenceX = -1;
//		int smallestY = -1, differenceY = -1;
//		if (copyBuffer.size() > 0) {
//			smallestX = std::min_element(copyBuffer.begin(), copyBuffer.end(), [](std::pair<ToDraw, tile*>& lhs, std::pair<ToDraw, tile*>& rhs) { return (lhs.first.getX() < rhs.first.getX()); })->first.getX();
//			differenceX = std::max_element(copyBuffer.begin(), copyBuffer.end(), [](std::pair<ToDraw, tile*>& lhs, std::pair<ToDraw, tile*>& rhs) { return (lhs.first.getX() < rhs.first.getX()); })->first.getX() - smallestX;
//			smallestY = std::min_element(copyBuffer.begin(), copyBuffer.end(), [](std::pair<ToDraw, tile*>& lhs, std::pair<ToDraw, tile*>& rhs) { return (lhs.first.getY() < rhs.first.getY()); })->first.getY();
//			differenceY = std::max_element(copyBuffer.begin(), copyBuffer.end(), [](std::pair<ToDraw, tile*>& lhs, std::pair<ToDraw, tile*>& rhs) { return (lhs.first.getY() < rhs.first.getY()); })->first.getY() - smallestY;
//		}
//		for (auto& i : copyBuffer) {
//			if (i.second != nullptr) {
//				//ob.addObject(new DrawObject(((increment * ((i.first.getX() - smallestX - size_t(differenceX / 2)) + x)) / (double(screenWidthPixels) / 2)) - (xCameraPos - 1.0f), 0.0 + ((increment * ((i.first.getY() - smallestY - size_t(differenceY / 2)) + y)) / (double(screenHeightPixels) / 2)) + (yCameraPos + 1.0f), id, vh->getVAO(), vh->getTextureID()));
//				for (auto& item : i.second->getAllItems()) {
//					//ob.addObject(new DrawObject(((increment * ((i.first.getX() - smallestX - size_t(differenceX / 2)) + x)) / (double(screenWidthPixels) / 2)) - (xCameraPos - 1.0f), 0.0 + ((increment * ((i.first.getY() - smallestY - size_t(differenceY / 2)) + y)) / (double(screenHeightPixels) / 2)) + (yCameraPos + 1.0f), id % 1024, vh->getVAO(), vh->getTextureID()));
//				}
//			}
//		}
//	}
//	*/
//}
//
//void generate_GUI_Item_Info_Panel() {
//	/*
//	if (itemInfoWindow) {
//		int startX = ((screenWidth - 1000 - 267) / 2), startY = ((screenHeight - 30 - 700) / 2);
//		itemInfo->setDimensions(startX, startY, 1000, 700);
//		itemInfo->clear();
//		bool doubleSize = false;
//
//		//Main Panel
//		itemInfo->addElement(new GUIElement("MainPanel", findByName(verticesContainer, "itemInfoPanelID"), startX, startY, 1000, 700, ""));
//
//		if (itemInfoCurrentPage == 0) {
//			bool x124 = false;
//			std::string s = getTextFromID((itemInfoTile->getID()), x124);
//			// Icon
//			if(!x124)
//				itemInfo->addElement(new GUIElement("icon", findByName(verticesContainer64xTiles, s), (startX + 468), (startY + 10), 64, 64, ""));
//			else
//				itemInfo->addElement(new GUIElement("icon", findByName(verticesContainer128xTiles, s), (startX + 468), (startY + 10), 64, 64, ""));
//		}
//		else {
//			VertecesHandler* vhT = nullptr;
//			getVertecesHandlerFromID(vhT, itemInfoTile->getAllItems().at(itemInfoCurrentPage - 1)->getID(), doubleSize);
//			bool x124 = false;
//			std::string s = getTextFromID((itemInfoTile->getAllItems().at(itemInfoCurrentPage - 1)->getID()), x124);
//			// Icon
//			if (!x124)
//				itemInfo->addElement(new GUIElement("icon", findByName(verticesContainer64xTiles, s), (startX + 468), (startY + 10), 64, 64, ""));
//			else
//				itemInfo->addElement(new GUIElement("icon", findByName(verticesContainer128xTiles, s), (startX + 468), (startY + 10), 64, 64, ""));
//		}
//
//		// Right arrow
//		if (itemInfoCurrentPage != itemInfoMaxPage) {
//			auto lambda = ([&](int& mousebutton, int& mouseState) {
//				if (itemInfoCurrentPage < itemInfoMaxPage) {
//					itemInfoSubPage = 0;
//					itemInfoCurrentPage++;
//					updateItemInfo = true;
//				}
//			});
//			itemInfo->addElement(new Button("RightArrow", findByName(verticesContainer, "itemInfoRightArrowID"), findByName(verticesContainer, "itemInfoRightArrowHoverID"), findByName(verticesContainer, "itemInfoRightArrowPressedID"), (startX + 547 + (40 * doubleSize)), (startY + 19), 30, 43, "", lambda));
//		}
//
//		// Left arrow
//		if (itemInfoCurrentPage != 0) {
//			auto lambda = ([&](int& mousebutton, int& mouseState) {
//				if (itemInfoCurrentPage > 0) {
//					itemInfoSubPage = 0;
//					itemInfoCurrentPage--;
//					updateItemInfo = true;
//				}
//			});
//			itemInfo->addElement(new Button("LeftArrow", findByName(verticesContainer, "itemInfoLeftArrowID"), findByName(verticesContainer, "itemInfoLeftArrowHoverID"), findByName(verticesContainer, "itemInfoLeftArrowPressedID"), (startX + 423 - (40 * doubleSize)), (startY + 19), 30, 43, "", lambda));
//		}
//
//		if (itemInfoCurrentPage == 0) {
//			VertecesHandler*& vhText = VertecesHandler::findByName(verteces, "Letters_");
//
//			std::string text = "id: " + std::to_string(itemInfoTile->getID());
//			// First row text fields
//			for (int i = 0; i < 4; i++) {
//				if (i == 1) text = "uid: " + std::to_string(itemInfoTile->getUID());
//				else if (i == 2) text = "zone: " + std::to_string(itemInfoTile->getZone());
//				else if (i == 3) text = "speed: " + std::to_string(itemInfoTile->getSpeed());
//
//				itemInfo->addElement(new GUIElement("FirstRowText_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextSectionID"), (startX + 50 + 250 * i), (startY + 200), 150, 40, text));
//				itemInfo->addElement(new GUIElement("FirstRowTextInput_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextSectionID"), (startX + 50 + 250 * i), (startY + 240), 150, 40, ""));
//
//				if (i == 1) {
//					itemInfo->addElement(new Button("FirstRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + 280), 150, 26, "", [](int& mousebutton, int& mouseState) {}));
//				}
//				else if (i == 2) {
//					itemInfo->addElement(new Button("FirstRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + 280), 150, 26, "", [](int& mousebutton, int& mouseState) {}));
//				}
//				else if (i == 3) {
//					itemInfo->addElement(new Button("FirstRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + 280), 150, 26, "", [](int& mousebutton, int& mouseState) {}));
//				}
//
//			}
//
//			text = "name: " + itemInfoTile->getName();
//			// Second row text fields
//			for (int i = 0; i < 4; i++) {
//				if (i == 1) {
//					text = "article: " + itemInfoTile->getArticle();
//				}
//				else if (i == 2) { 
//					text = "description: " + itemInfoTile->getDescription(); 
//				}
//				else if (i == 3) {
//					text = "blockPathfinding: " + std::to_string(itemInfoTile->getBlockPathfind());
//				}
//
//				itemInfo->addElement(new GUIElement("SecondRowText_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextAreaID"), (startX + 50 + 250 * i), (startY + 400), 150, 40, text));
//
//				if (i == 0) {
//					itemInfo->addElement(new GUIElement("SecondRowTextInput_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextSectionID"), (startX + 50 + 250 * i), (startY + 510), 150, 40, ""));
//					itemInfo->addElement(new Button("SecondRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + 550), 150, 26, "", [](int& mousebutton, int& mouseState) {}));
//				}
//				else if (i == 1) {
//					itemInfo->addElement(new GUIElement("SecondRowTextInput_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextSectionID"), (startX + 50 + 250 * i), (startY + 440), 150, 40, ""));
//					itemInfo->addElement(new Button("SecondRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + 480), 150, 26, "", [](int& mousebutton, int& mouseState) {}));
//				}
//				else if (i == 2) {
//					itemInfo->addElement(new GUIElement("SecondRowTextInput_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextSectionID"), (startX + 50 + 250 * i), (startY + 510), 150, 40, ""));
//					itemInfo->addElement(new Button("SecondRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + 550), 150, 26, "", [](int& mousebutton, int& mouseState) {}));
//				}
//				else if (i == 3) {
//					itemInfo->addElement(new Button("SecondRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + 510), 150, 26, "", [&](int& mousebutton, int& mouseState) { itemInfoTile->setBlockPathfind(!itemInfoTile->getBlockPathfind()); itemInfo->getElementByName("SecondRowText_3")->setText("blockPathfinding: " + std::to_string(itemInfoTile->getBlockPathfind())); }));
//				}
//				// Text
//				//generate_GUI_Text(ob, vhText, ((startX + 125 + 250 * i) / (double(screenWidthPixels) / 2)), 0.0 + ((startY + 475) / (double(screenHeightPixels) / 2)), text, 114);
//			}
//		}
//		else {
//			auto& item = itemInfoTile->getAllItems().at(itemInfoCurrentPage - 1);
//			VertecesHandler*& vhText = VertecesHandler::findByName(verteces, "Letters_");
//
//			if (itemInfoSubPage == 0) {
//				int yFirst = 125, offset = 40;
//
//				std::string text = "id: " + std::to_string(item->getBlockProjectile());
//				// First row: booleans
//				for (int i = 0; i < 2; i++) {
//					if (i == 1) text = "uid: " + std::to_string(item->getBlockPathfind());
//
//					itemInfo->addElement(new GUIElement("FirstRowText_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextSectionID"), (startX + 50 + 250 * i), (startY + yFirst), 150, 40, text));
//
//					if (i == 1) {
//						itemInfo->addElement(new GUIElement("FirstRowText_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextSectionID"), (startX + 50 + 250 * i), (startY + yFirst + offset), 150, 40, ">"));
//						itemInfo->addElement(new Button("FirstRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + yFirst + offset * 2), 150, 26, "", [](int& mousebutton, int& mouseState) {}));
//					}
//
//				}
//
//				yFirst += offset * 3;
//				text = "name: " + item->getName();
//				// Second row: text areas
//				for (int i = 0; i < 4; i++) {
//					if (i == 1) text = "article: " + item->getArticle();
//					else if (i == 2) text = "description: " + item->getDescription();
//					else if (i == 3) text = "type: " + item->getType();
//
//					itemInfo->addElement(new GUIElement("SecondRowText_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextAreaID"), (startX + 50 + 250 * i), (startY + yFirst), 150, 40, text));
//
//					if (i == 0) {
//						itemInfo->addElement(new GUIElement("FirstRowText_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextSectionID"), (startX + 50 + 250 * i), (startY + yFirst + offset * 2.75), 150, 40, ">"));
//						itemInfo->addElement(new Button("SecondRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + yFirst + offset * 3.75), 150, 26, "", [&](int& mousebutton, int& mouseState) {item->setBlockProjectile(!item->getBlockProjectile()); itemInfo->getElementByName("ThirdRowText_0")->setText("blockProjectile: " + std::to_string(item->getBlockProjectile())); }));
//					}
//					else if (i == 1) {
//						itemInfo->addElement(new GUIElement("FirstRowText_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextSectionID"), (startX + 50 + 250 * i), (startY + yFirst + offset * 2.75), 150, 40, ">"));
//						itemInfo->addElement(new Button("SecondRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + yFirst + offset * 3.75), 150, 26, "", [&](int& mousebutton, int& mouseState) {item->setBlockPathfind(!item->getBlockPathfind()); itemInfo->getElementByName("ThirdRowText_1")->setText("blockPathfind: " + std::to_string(item->getBlockPathfind())); }));
//					}
//					else if (i == 2) {
//						itemInfo->addElement(new GUIElement("FirstRowText_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextSectionID"), (startX + 50 + 250 * i), (startY + yFirst + offset * 2.75), 150, 40, ">"));
//						itemInfo->addElement(new Button("SecondRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + yFirst + offset * 3.75), 150, 26, "", [&](int& mousebutton, int& mouseState) {item->setBlockObject(!item->getBlockObject()); itemInfo->getElementByName("ThirdRowText_2")->setText("blockObject: " + std::to_string(item->getBlockObject())); }));
//					}
//
//				}
//				yFirst += offset * 4.75;
//				text = "blockProjectile: " + std::to_string(item->getBlockProjectile());
//				// Third row: booleans
//				for (int i = 0; i < 4; i++) {
//					if (i == 1) text = "blockPathfind: " + std::to_string(item->getBlockPathfind());
//					else if (i == 2) text = "blockObject: " + std::to_string(item->getBlockObject());
//					else if (i == 3) text = "moveable: " + std::to_string(item->getMoveable());
//
//					itemInfo->addElement(new GUIElement("ThirdRowText_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextSectionID"), (startX + 50 + 250 * i), (startY + yFirst), 150, 40, text));
//
//					if (i == 0) {
//						itemInfo->addElement(new Button("ThirdRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + yFirst + offset), 150, 26, "", [&](int& mousebutton, int& mouseState) {item->setBlockProjectile(!item->getBlockProjectile()); itemInfo->getElementByName("ThirdRowText_0")->setText("blockProjectile: " + std::to_string(item->getBlockProjectile())); }));
//					}
//					else if (i == 1) {
//						itemInfo->addElement(new Button("ThirdRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + yFirst + offset), 150, 26, "", [&](int& mousebutton, int& mouseState) {item->setBlockPathfind(!item->getBlockPathfind()); itemInfo->getElementByName("ThirdRowText_1")->setText("blockPathfind: " + std::to_string(item->getBlockPathfind())); }));
//					}
//					else if (i == 2) {
//						itemInfo->addElement(new Button("ThirdRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + yFirst + offset), 150, 26, "", [&](int& mousebutton, int& mouseState) {item->setBlockObject(!item->getBlockObject()); itemInfo->getElementByName("ThirdRowText_2")->setText("blockObject: " + std::to_string(item->getBlockObject())); }));
//					}
//					else if (i == 3) {
//						itemInfo->addElement(new Button("ThirdRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + yFirst + offset), 150, 26, "", [&](int& mousebutton, int& mouseState) {item->setMoveable(!item->getMoveable()); itemInfo->getElementByName("ThirdRowText_3")->setText("moveable: " + std::to_string(item->getMoveable())); }));
//					}
//
//				}
//				yFirst += offset * 2;
//				text = "pickupable: " + std::to_string(item->getPickupable());
//				// Fourth row: booleans
//				for (int i = 0; i < 4; i++) {
//					if (i == 1) text = "useable: " + std::to_string(item->getUseable());
//					else if (i == 2) text = "hangeable: " + std::to_string(item->getHangeable());
//					else if (i == 3) text = "alwaysOnTop: " + std::to_string(item->getAlwaysOnTop());
//
//					itemInfo->addElement(new GUIElement("FourthRowText_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextSectionID"), (startX + 50 + 250 * i), (startY + yFirst), 150, 40, text));
//
//					if (i == 0) {
//						itemInfo->addElement(new Button("FourthRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + yFirst + offset), 150, 26, "", [&](int& mousebutton, int& mouseState) {item->setPickupable(!item->getPickupable()); itemInfo->getElementByName("FourthRowText_0")->setText("pickupable: " + std::to_string(item->getPickupable())); }));
//					}
//					else if (i == 1) {
//						itemInfo->addElement(new Button("FourthRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + yFirst + offset), 150, 26, "", [&](int& mousebutton, int& mouseState) {item->setUseable(!item->getUseable()); itemInfo->getElementByName("FourthRowText_1")->setText("useable: " + std::to_string(item->getUseable())); }));
//					}
//					else if (i == 2) {
//						itemInfo->addElement(new Button("FourthRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + yFirst + offset), 150, 26, "", [&](int& mousebutton, int& mouseState) {item->setHangeable(!item->getHangeable()); itemInfo->getElementByName("FourthRowText_2")->setText("hangeable: " + std::to_string(item->getHangeable())); }));
//					}
//					else if (i == 3) {
//						itemInfo->addElement(new Button("FourthRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + yFirst + offset), 150, 26, "", [&](int& mousebutton, int& mouseState) {item->setAlwaysOnTop(!item->getAlwaysOnTop()); itemInfo->getElementByName("FourthRowText_3")->setText("alwaysOnTop: " + std::to_string(item->getAlwaysOnTop())); }));
//					}
//				}
//				if (NonStaticItem* check = dynamic_cast<NonStaticItem*>(item)) {
//					yFirst += offset * 2;
//					auto lambda = ([&](int& mousebutton, int& mouseState) {
//					itemInfoSubPage++;
//					updateItemInfo = true;
//					});
//					itemInfo->addElement(new Button("RightArrow", findByName(verticesContainer, "itemInfoRightArrowID"), findByName(verticesContainer, "itemInfoRightArrowHoverID"), findByName(verticesContainer, "itemInfoRightArrowPressedID"), (startX + 547), (startY + 650), 30, 43, "", lambda));
//				}
//			}
//			else {
//				auto lambda = ([&](int& mousebutton, int& mouseState) {
//					itemInfoSubPage--;
//					updateItemInfo = true;
//				});
//				itemInfo->addElement(new Button("LeftArrow", findByName(verticesContainer, "itemInfoLeftArrowID"), findByName(verticesContainer, "itemInfoLeftArrowHoverID"), findByName(verticesContainer, "itemInfoLeftArrowPressedID"), (startX + 423 - (40 * doubleSize)), (startY + 650), 30, 43, "", lambda));
//
//				if (NonStaticItem* check = dynamic_cast<NonStaticItem*>(item)) {
//					int yFirst = 125, offset = 40;
//
//					std::string text = "weight: " + std::to_string(check->getWeight());
//					// First row
//					for (int i = 0; i < 3; i++) {
//						if (i == 1) text = "stack: " + std::to_string(check->getStack());
//						if (i == 2) text = "stackMax: " + std::to_string(check->getStackMax());
//
//						itemInfo->addElement(new GUIElement("FirstRowText_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextSectionID"), (startX + 50 + 250 * i), (startY + yFirst), 150, 40, text));
//
//						if (i == 0) {
//							itemInfo->addElement(new GUIElement("FirstRowText_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextSectionID"), (startX + 50 + 250 * i), (startY + yFirst + offset), 150, 40, ">"));
//							itemInfo->addElement(new Button("FirstRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + yFirst + offset * 2), 150, 26, "", [](int& mousebutton, int& mouseState) {}));
//						}
//						else if (i == 1) {
//							itemInfo->addElement(new GUIElement("FirstRowText_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextSectionID"), (startX + 50 + 250 * i), (startY + yFirst + offset), 150, 40, ">"));
//							itemInfo->addElement(new Button("FirstRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + yFirst + offset * 2), 150, 26, "", [](int& mousebutton, int& mouseState) {}));
//						}
//						else if (i == 2) {
//							itemInfo->addElement(new GUIElement("FirstRowText_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextSectionID"), (startX + 50 + 250 * i), (startY + yFirst + offset), 150, 40, ">"));
//							itemInfo->addElement(new Button("FirstRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + yFirst + offset * 2), 150, 26, "", [](int& mousebutton, int& mouseState) {}));
//						}
//
//					}
//
//
//					if (Armor* check = dynamic_cast<Armor*>(item)) {
//						yFirst += offset * 3;
//						text = "armor: " + std::to_string(check->getArmor());
//						// Second row: text areas
//						for (int i = 0; i < 2; i++) {
//							if (i == 1) { text = "armorType: " + check->getArmorType(); 
//							itemInfo->addElement(new GUIElement("SecondRowText_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextAreaID"), (startX + 50 + 250 * i), (startY + yFirst), 150, 40, text)); }
//
//
//							if (i == 0) {
//								itemInfo->addElement(new GUIElement("SecondRowText_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextSectionID"), (startX + 50 + 250 * i), (startY + yFirst), 150, 40, text));
//								itemInfo->addElement(new GUIElement("SecondRowTextSection_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextSectionID"), (startX + 50 + 250 * i), (startY + yFirst + offset), 150, 40, ">"));
//								itemInfo->addElement(new Button("SecondRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + yFirst + offset * 2), 150, 26, "", [](int& mousebutton, int& mouseState) {}));
//							}
//
//						}
//					}
//					else if (Weapon* check = dynamic_cast<Weapon*>(item)) {
//						yFirst += offset * 3;
//						text = "attack: " + std::to_string(check->getAttack());
//						// Second row: text areas
//						for (int i = 0; i < 3; i++) {
//							if (i == 1) text = "defense: " + std::to_string(check->getDefense());
//							else if (i == 2) { 
//								text = "WeaponType: " + check->getWeaponType();
//								itemInfo->addElement(new GUIElement("SecondRowText_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextAreaID"), (startX + 50 + 250 * i), (startY + yFirst), 150, 40, text));
//							}
//
//
//							if (i == 0) {
//								itemInfo->addElement(new GUIElement("SecondRowText_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextSectionID"), (startX + 50 + 250 * i), (startY + yFirst), 150, 40, text));
//								itemInfo->addElement(new GUIElement("SecondRowTextSection_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextSectionID"), (startX + 50 + 250 * i), (startY + yFirst + offset), 150, 40, ">"));
//								itemInfo->addElement(new Button("SecondRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + yFirst + offset * 2), 150, 26, "", [](int& mousebutton, int& mouseState) {}));
//							}
//							else if (i == 1) {
//								itemInfo->addElement(new GUIElement("SecondRowText_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextSectionID"), (startX + 50 + 250 * i), (startY + yFirst), 150, 40, text));
//								itemInfo->addElement(new GUIElement("SecondRowTextSection_" + std::to_string(i), findByName(verticesContainer, "itemInfoTextSectionID"), (startX + 50 + 250 * i), (startY + yFirst + offset), 150, 40, ">"));
//								itemInfo->addElement(new Button("SecondRowButton_" + std::to_string(i), findByName(verticesContainer, "itemInfoButtonID"), findByName(verticesContainer, "itemInfoButtonHoverID"), findByName(verticesContainer, "itemInfoButtonPressedID"), (startX + 50 + 250 * i), (startY + yFirst + offset * 2), 150, 26, "", [](int& mousebutton, int& mouseState) {}));
//							}
//
//						}
//
//					}
//				}
//			}
//			
//		}
//		
//		itemInfo->createObjects();
//	}
//	*/
//	
//}
//
//void generate_Palette_Modifier() {
//
//	GUIPanels.push_back(paletteModifier);
//	
//	paletteModifier->setCheckIfOutside(true);
//
//	int width = 679, height = 724, startX = ((screenWidth - width) / 2), startY = ((screenHeight - height) / 2);
//	paletteModifier->setDimensions(startX, startY, width, height);
//	if(paletteModifier->getShow()) paletteModifier->toggleShow();
//
//	// Base
//	paletteModifier->addElement(new GUIElement("basePanel", getGUIObjectFromLibrary("paletteModifierPanel")->getVertices(), startX, startY, width, height, ""));
//
//	auto rtt = findByName(renderToTextureContainer, "paletteModifier");
//
//	
//	GUIGroup* groupLeft = new GUIGroup("emptyTiles_left_group", 0, 0, 64 * 4, 64 * 10);
//	paletteModifier->addElement(groupLeft);
//	groupLeft->setRenderToText(rtt, true);
//	groupLeft->set_Skip_Hover(true);
//	// Empty tiles left
//	for (int i = 0; i < (rtt->getHeight() / 64); i++) {
//		for (int j = 0; j < 4; j++) {
//			groupLeft->addElement(new GUIElement("emptyTile_Left_" + std::to_string(i * 4 + j), rtt->getVerticesByName("emptyTileMarker"), 64 * j, 64 * i, 64, 64, ""));
//		}
//	}
//	
//	
//
//	// Left items selection render to texture
//	auto text = getGUIObjectFromLibrary("paletteModifierRendToTextLeft")->getVertices();
//	text->setWidthText(64 * 4);
//	text->setHeightText(640);
//	text->setWidth(64 * 4);
//	text->setHeight(640);
//	float s = (std::fmod(screenHeight / 64.0f, 1) * 64) / 2;
//	text->setYStartText(0);
//	text->setTextureSizeWidth(rtt->getWidth());
//	text->setTextureSizeHeight(rtt->getHeight());
//	//ScaleableElement* leftSide = new ScaleableElement("tilesLeft", 0, 0, 64 * 40, 1000, text);
//	ScaleableElement* leftSide = new ScaleableElement("tilesLeft", startX + 32, startY + 39, 64 * 4, 640, text);
//	leftSide->setRenderToText(findByName(renderToTextureContainer, "paletteModifier"));
//	leftSide->setOffsetY(palette_Modifier_Left_Offset);
//	paletteModifier->addElement(leftSide);
//
//	// Left toggle buttons
//	{
//		ToggleButtonGroup* tbg = new ToggleButtonGroup("paletteToggleGroupLeft", startX + 32, startY + 39, 64 * 4, 640);
//		tbg->setCheckOutsideOfArea();
//		tbg->setScrollLambda(get_Scroll_Lambda_Tbg(paletteModifier, "paletteToggleGroupLeft", "scrollbarLeft", "tilesLeft",
//			palette_Modifier_Left_Offset, palette_Modifier_Left_Offset_Max, palette_Modifier_Left_page, palette_Modifier_Left_Selected_Palette, palette_Modifier_Left_Clicked));
//		tbg->setClickLambda(get_Palette_Modifier_Left_Mouse_Lambda());
//		tbg->setHoverLambda([tbg](double& x, double& y) {
//			int xStart = (int)((x / 64)) * 64, yStart = (int)(y / 64) * 64;
//			if ((xStart >= 0 && xStart < 256) && (yStart >= 0 && yStart < 1024)) {
//				if ((lControl || lShift) && !tbg->getResetAfterToggle())
//					tbg->setResetAfterToggle(true);
//				else if (!(lControl || lShift) && tbg->getResetAfterToggle())
//					tbg->setResetAfterToggle(false);
//			}
//			});
//		tbg->setCheckOutside();
//		tbg->setRenderToText(rtt, true);
//		paletteModifier->addElement(tbg);
//	}
//
//	GUIGroup* groupRight = new GUIGroup("emptyTiles_right_group", 0, 0, 64 * 4, 64 * 10);
//	paletteModifier->addElement(groupRight);
//	groupRight->setRenderToText(rtt, true);
//	groupRight->set_Skip_Hover(true);
//	// Empty tiles left
//	for (int i = 0; i < (rtt->getHeight() / 64); i++) {
//		for (int j = 0; j < 4; j++) {
//			groupRight->addElement(new GUIElement("emptyTile" + std::to_string((i * 4) + j), rtt->getVerticesByName("emptyTileMarker"), 64 * (j+4), 64 * i, 64, 64, ""));
//		}
//	}
//
//	text->setWidth(64 * 4);
//	text->setHeight(640);
//
//	text->setWidthText(64 * 4);
//	text->setHeightText(640);
//
//	text->setXStartText(64 * 4);
//
//	text->setTextureSizeWidth(rtt->getWidth());
//	text->setTextureSizeHeight(rtt->getHeight());
//	// Right side object to use render to texture
//	ScaleableElement* rightSide = new ScaleableElement("tilesRight", startX + 392, startY + 39, 64 * 4, 640, text);
//	rightSide->setRenderToText(findByName(renderToTextureContainer, "paletteModifier"));
//	rightSide->setOffsetY(palette_Modifier_Right_Offset);
//	paletteModifier->addElement(rightSide);
//
//	// Right side toggle buttons
//	{
//		auto tbg = new ToggleButtonGroup("paletteToggleGroupRight", startX + 392, startY + 39, 64 * 4, 640);
//		tbg->setCheckOutsideOfArea();
//		tbg->setScrollLambda(get_Scroll_Lambda_Tbg(paletteModifier, "paletteToggleGroupRight", "scrollbarRight", "tilesRight",
//			palette_Modifier_Right_Offset, palette_Modifier_Right_Offset_Max, palette_Modifier_Right_page, palette_Modifier_Right_Selected_Palette, palette_Modifier_Right_Clicked));
//		tbg->setHoverLambda(get_Hover_Lambda_Palette_Modifier_Right(tbg));
//		tbg->setClickLambda(get_Palette_Modifier_Right_Mouse_Lambda());
//		tbg->setCheckOutside();
//		tbg->setRenderToText(rtt, true);
//		tbg->setRendToTextOffsetX(64 * 4);
//		paletteModifier->addElement(tbg);
//	}
//
//	// The right side preview item
//	GUIGroup* rightSidePreview = new GUIGroup("rightSidePreview", 0, 0, 64, 64);
//	rightSidePreview->setRenderToText(rtt, true);
//	paletteModifier->addElement(rightSidePreview);
//
//	// The right side previewHover item
//	GUIGroup* rightSidePreviewHover = new GUIGroup("rightSidePreviewHover", 0, 0, 64, 64);
//	rightSidePreviewHover->setRenderToText(rtt, true);
//	paletteModifier->addElement(rightSidePreviewHover);
//
//	// Search icon
//	paletteModifier->addElement(new Button("searchIcon", nullptr, nullptr, nullptr, nullptr, startX + 180, startY + 12, 22, 22, "", [](int& mousebutton, int& mouseState) {}));
//
//	// Drop down for palettes (right side)
//	{
//		DropDown* d = new DropDown("paletteSelection",
//			getGUIObjectFromLibrary("paletteModifierDropDownElement")->getVertices(), getGUIObjectFromLibrary("paletteModifierDropDownElementHover")->getVertices(), getGUIObjectFromLibrary("paletteModifierDropDownElement")->getVertices(), nullptr,
//			getGUIObjectFromLibrary("paletteModifierDropDownElement")->getVertices(), getGUIObjectFromLibrary("paletteModifierDropDownElementHover")->getVertices(), nullptr,
//			nullptr, nullptr, nullptr,
//			startX + 460, startY + 13, 102, 24);
//		d->setPadding(1);
//		for (auto& i : palettes) {
//			if(i.getName().compare("All") != 0)
//				d->add(i.getName(), nullptr, [&, d](int& mousebutton, int& mouseState) {
//					tempPalette.setName(i.getName());
//					tempPalette.replacePalette(i.getPalette());
//					tempPalette.findMaxY();
//					palette_Modifier_Right_Selected_Palette = tempPalette.getName();
//					palette_Modifier_Right_Offset = 64;
//					palette_Modifier_Right_page = 0;
//
//					auto rtt = paletteModifier->getElementByName("tilesRight");
//					rtt->setOffsetY(palette_Modifier_Right_Offset);
//
//					prepare_Palette_Modifier_Rend_To_Text(paletteModifier, rtt->getRenderToText(), rtt, paletteModifier->getElementByName("paletteToggleGroupRight"), tempPalette, palette_Modifier_Right_page, palette_Modifier_Right_Offset_Max, palette_Modifier_Right_Clicked);
//
//					reset_Right_Palette_Modifier_RTT();
//
//					auto tb = d->getButton();
//					tb->setText(tempPalette.getName());
//					tb->resetToggle();
//
//					if (GUIElement* rtt = dynamic_cast<GUIElement*>(paletteModifier->getElementByName("tilesRight"))) {
//						auto rttTemp = findByName(renderToTextureContainer, "paletteModifier");
//						if (ScrollbarVertical* sb = dynamic_cast<ScrollbarVertical*>(paletteModifier->getElementByName("scrollbarRight"))) {
//							sb->reset();
//							auto paletteItems = i.getPalette();
//							if (paletteItems.size() > 0) {
//								auto y = paletteItems.at(paletteItems.size() - 1).getY();
//								palette_Modifier_Right_maxPage = y * 64.0 / (palette_Modifier_Right_Offset_Max);
//								double maxPixels = 64.0 * y,
//									scrollbarLength = sb->getScrollbarMaxLength() * (((rtt->getHeight() / 64.0) * 64) / maxPixels);
//								sb->updateScrollbarLengthAndPositionAndIncrementSize(scrollbarLength, 0, y * 64);
//							}
//							else {
//								sb->updateScrollbarLengthAndPosition(10000, 0);
//							}
//
//						}
//					}
//				});
//		}
//		paletteModifier->addElement(d);
//	}
//
//	// Drop down for items (left Side)
//	{
//		DropDown* d = new DropDown("itemsSelection", 
//			getGUIObjectFromLibrary("paletteModifierDropDownElement")->getVertices(), getGUIObjectFromLibrary("paletteModifierDropDownElementHover")->getVertices(), getGUIObjectFromLibrary("paletteModifierDropDownElement")->getVertices(), nullptr,
//			getGUIObjectFromLibrary("paletteModifierDropDownElement")->getVertices(), getGUIObjectFromLibrary("paletteModifierDropDownElementHover")->getVertices(), nullptr,
//			nullptr, nullptr, nullptr,
//			startX + 210, startY + 13, 102, 24);
//		d->setPadding(1);
//		for (auto& i : palettes) {
//			d->add(i.getName(), nullptr, [&, d](int& mousebutton, int& mouseState) {
//				palette_Modifier_Left_Selected_Palette = i.getName();
//				palette_Modifier_Left_Offset = 64;
//				palette_Modifier_Left_page = 0;
//
//				auto rtt = paletteModifier->getElementByName("tilesLeft");
//				rtt->setOffsetY(palette_Modifier_Left_Offset);
//
//				prepare_Palette_Modifier_Rend_To_Text(paletteModifier, rtt->getRenderToText(), rtt, paletteModifier->getElementByName("paletteToggleGroupLeft"), i, palette_Modifier_Left_page, palette_Modifier_Left_Offset_Max, palette_Modifier_Left_Clicked);
//
//
//				reset_Left_Palette_Modifier_RTT();
//
//				auto tb = d->getButton();
//				tb->setText(i.getName());
//				tb->resetToggle();
//
//
//				if (GUIElement* rtt = dynamic_cast<GUIElement*>(paletteModifier->getElementByName("tilesLeft"))) {
//					auto rttTemp = findByName(renderToTextureContainer, "paletteModifier");
//					if (ScrollbarVertical* sb = dynamic_cast<ScrollbarVertical*>(paletteModifier->getElementByName("scrollbarLeft"))) {
//						sb->reset();
//						auto paletteItems = i.getPalette();
//						if (paletteItems.size() > 0) {
//							auto y = paletteItems.at(paletteItems.size() - 1).getY();
//							palette_Modifier_Left_maxPage = y * 64.0 / (palette_Modifier_Left_Offset_Max);
//							double maxPixels = 64.0 * y,
//								scrollbarLength = sb->getScrollbarMaxLength() * (((rtt->getHeight() / 64.0) * 64) / maxPixels);
//							sb->updateScrollbarLengthAndPositionAndIncrementSize(scrollbarLength, 0, y * 64);
//						}
//						else {
//							sb->updateScrollbarLengthAndPosition(10000, 0);
//						}
//
//					}
//				}
//				});
//		}
//		paletteModifier->addElement(d);
//	}
//
//	// Save icon
//	{
//		auto saveIcon = new Button("saveIcon",
//			getGUIObjectFromLibrary("saveIcon")->getVertices(),
//			nullptr,
//			getGUIObjectFromLibrary("saveIconHover")->getVertices(),
//			getGUIObjectFromLibrary("saveIconClicked")->getVertices(),
//			startX + 568, startY + 5, 128, 128, "",
//			[&](int& mousebutton, int& mouseState) {
//				if (tempPalette.getName().compare("empty") != 0) {
//					std::sort(tempPalette.getPalette().begin(), tempPalette.getPalette().end(), [](PaletteItem& lhs, PaletteItem& rhs) {
//						if (lhs.getY() < rhs.getY()) return true;
//						if (rhs.getY() < lhs.getY()) return false;
//
//						if (lhs.getX() < rhs.getX()) return true;
//						if (rhs.getX() < lhs.getX()) return false;
//
//						return false;
//						});
//					findByName(palettes, tempPalette.getName()) = tempPalette;
//				}
//			});
//		saveIcon->setScale(0.25);
//		paletteModifier->addElement(saveIcon);
//	}
//
//	// Trash icon
//	{
//		// Trash icon
//		auto trashIcon = new Button("trashIcon",
//			getGUIObjectFromLibrary("trashIcon")->getVertices(),
//			nullptr,
//			getGUIObjectFromLibrary("trashIconHover")->getVertices(),
//			getGUIObjectFromLibrary("trashIconClicked")->getVertices(),
//			startX + 308, startY + 350, 128, 128, "",
//			[&](int& mousebutton, int& mouseState) {
//				if (ToggleButtonGroup* tbg = dynamic_cast<ToggleButtonGroup*>(paletteModifier->getElementByName("paletteToggleGroupRight"))) {
//					auto tb = tbg->getElementsByClicked();
//					if (tb.size() != 0) {
//						std::vector<PaletteItem> changes;
//						for (auto& tb : tb) {
//							int pageSize = screenHeight / 64, pos = std::stoi(tb->getName().substr(7)) - 4, yPosPalette = int(((pos)-palette_Modifier_Right_page * pageSize) / 4), xPosPalette = pos - (yPosPalette * 4);
//							tempPalette.removeItemAtLocation(xPosPalette, yPosPalette, changes);
//						}
//						palette_Modifier_Undo.push_back(PaletteChange("Deleted", changes));
//						palette_Modifier_Redo.clear();
//						tbg->resetAll();
//						auto rtt = paletteModifier->getElementByName("tilesRight");
//						prepare_Palette_Modifier_Rend_To_Text(paletteModifier, rtt->getRenderToText(), rtt, paletteModifier->getElementByName("paletteToggleGroupRight"), tempPalette, palette_Modifier_Right_page, palette_Modifier_Right_Offset_Max, palette_Modifier_Right_Clicked);
//						if (!palette_Modifier_Right_First) {
//							palette_Modifier_Right_Selected_Tile.changeAll(-1, false, -1, -1);
//							palette_Modifier_Right_First = true;
//						}
//					}
//				}
//				if (palette_Modifier_Right_Shift_Start != -1)
//					palette_Modifier_Right_Shift_Start = -1;
//			});
//		trashIcon->setScale(0.5);
//		paletteModifier->addElement(trashIcon);
//	}
//
//	//Left scrollbar
//	{
//		int scrollbarXStart = startX + 10, scrollbarYStart = startY + 37;
//		auto buttonUp = new Button("up",
//			getGUIObjectFromLibrary("scrollbar1ButtonUp")->getVertices(),
//			nullptr,
//			getGUIObjectFromLibrary("scrollbar1ButtonUpHover")->getVertices(),
//			getGUIObjectFromLibrary("scrollbar1ButtonUpClicked")->getVertices(),
//			scrollbarXStart, scrollbarYStart, 19, 10, "", [](int& mousebutton, int& mouseState) {
//				if (ScrollbarVertical* sb = dynamic_cast<ScrollbarVertical*>(paletteModifier->getElementByName("scrollbarLeft"))) {
//					auto change = sb->getScrollbarMaxLength() / ((sb->getIncrementSize() * sb->getScrollbarMaxLength()) / 64.0);
//					sb->updateScrollbarPosition(sb->getScrollbarPositionRaw() - (change), true);
//				}
//			});
//		auto buttonDown = new Button("down",
//			getGUIObjectFromLibrary("scrollbar1ButtonDown")->getVertices(),
//			nullptr,
//			getGUIObjectFromLibrary("scrollbar1ButtonDownHover")->getVertices(),
//			getGUIObjectFromLibrary("scrollbar1ButtonDownClicked")->getVertices(),
//			scrollbarXStart, scrollbarYStart, 19, 10, "", [](int& mousebutton, int& mouseState) {
//				if (ScrollbarVertical* sb = dynamic_cast<ScrollbarVertical*>(paletteModifier->getElementByName("scrollbarLeft"))) {
//					auto change = sb->getScrollbarMaxLength() / ((sb->getIncrementSize() * sb->getScrollbarMaxLength()) / 64.0);
//					sb->updateScrollbarPosition(sb->getScrollbarPositionRaw() + (change), true);
//				}
//			});
//		auto scrollbar = new ScrollbarVertical("scrollbarLeftTiles", scrollbarXStart, scrollbarYStart, 19, 644, buttonUp, buttonDown,
//			getGUIObjectFromLibrary("scrollbar1Background")->getVertices(),
//			nullptr,
//			nullptr,
//			getGUIObjectFromLibrary("scrollbar1Bar")->getVertices(), getGUIObjectFromLibrary("scrollbar1BarHover")->getVertices(), getGUIObjectFromLibrary("scrollbar1BarClicked")->getVertices());
//		scrollbar->setLambda(get_Palette_Modifier_Scrollbar_Scroll_Lambda(scrollbar, paletteModifier->getElementByName("tilesLeft"), paletteModifier->getElementByName("paletteToggleGroupLeft"), paletteModifier, findByName(renderToTextureContainer, "paletteModifier"),
//			palette_Modifier_Left_Offset, palette_Modifier_Left_Offset_Max, palette_Modifier_Left_page, palette_Modifier_Left_maxPage, palette_Modifier_Left_Selected_Palette, palette_Modifier_Left_Clicked));
//		paletteModifier->addElement(scrollbar);
//	}
//
//	//Right scrollbar
//	{
//		int scrollbarXStart = startX + 649, scrollbarYStart = startY + 37;
//		auto buttonUp = new Button("up",
//			getGUIObjectFromLibrary("scrollbar1ButtonUp")->getVertices(),
//			nullptr,
//			getGUIObjectFromLibrary("scrollbar1ButtonUpHover")->getVertices(),
//			getGUIObjectFromLibrary("scrollbar1ButtonUpClicked")->getVertices(),
//			scrollbarXStart, scrollbarYStart, 19, 10, "", [](int& mousebutton, int& mouseState) {
//				if (ScrollbarVertical* sb = dynamic_cast<ScrollbarVertical*>(paletteModifier->getElementByName("scrollbarRight"))) {
//					auto change = sb->getScrollbarMaxLength() / ((sb->getIncrementSize() * sb->getScrollbarMaxLength()) / 64.0);
//					sb->updateScrollbarPosition(sb->getScrollbarPositionRaw() - (change), true);
//				}
//			});
//		auto buttonDown = new Button("down",
//			getGUIObjectFromLibrary("scrollbar1ButtonDown")->getVertices(),
//			nullptr,
//			getGUIObjectFromLibrary("scrollbar1ButtonDownHover")->getVertices(),
//			getGUIObjectFromLibrary("scrollbar1ButtonDownClicked")->getVertices(),
//			scrollbarXStart, scrollbarYStart, 19, 10, "", [](int& mousebutton, int& mouseState) {
//				if (ScrollbarVertical* sb = dynamic_cast<ScrollbarVertical*>(paletteModifier->getElementByName("scrollbarRight"))) {
//					auto change = sb->getScrollbarMaxLength() / ((sb->getIncrementSize() * sb->getScrollbarMaxLength()) / 64.0);
//					sb->updateScrollbarPosition(sb->getScrollbarPositionRaw() + (change), true);
//				}
//			});
//		auto scrollbar = new ScrollbarVertical("scrollbarRightTiles", scrollbarXStart, scrollbarYStart, 19, 644, buttonUp, buttonDown,
//			getGUIObjectFromLibrary("scrollbar1Background")->getVertices(),
//			nullptr,
//			nullptr,
//			getGUIObjectFromLibrary("scrollbar1Bar")->getVertices(), getGUIObjectFromLibrary("scrollbar1BarHover")->getVertices(), getGUIObjectFromLibrary("scrollbar1BarClicked")->getVertices());
//		scrollbar->setLambda(get_Palette_Modifier_Scrollbar_Scroll_Lambda(scrollbar, paletteModifier->getElementByName("tilesRight"), paletteModifier->getElementByName("paletteToggleGroupRight"), paletteModifier, findByName(renderToTextureContainer, "paletteModifier"),
//			palette_Modifier_Right_Offset, palette_Modifier_Right_Offset_Max, palette_Modifier_Right_page, palette_Modifier_Right_maxPage, palette_Modifier_Right_Selected_Palette, palette_Modifier_Right_Clicked));
//		paletteModifier->addElement(scrollbar);
//	}
//
//	// TextField used for looking up items
//	{
//		TextField* textField = new TextField("textField", startX + 30, startY + 13, 148, 22, getGUIObjectFromLibrary("textField1")->getVertices(), getGUIObjectFromLibrary("textField1Focused")->getVertices());
//		textField->setTextStartXOffset(3);
//		textField->setLambda([textField]() {
//			std::string currentPaletteName = palette_Modifier_Left_Selected_Palette, text = textField->getText(), itemName = "";
//			if (currentPaletteName != "" && textField->getText().size() > 0) {
//				tempPaletteLeft.clear();
//				reset_Left_Palette_Modifier_RTT();
//				reset_Right_Palette_Modifier_RTT();
//
//				std::vector<PaletteItem> tempItems;
//				std::pair<Item*, Object*> item;
//				for (auto p : palettes) {
//					if (p.getName() == currentPaletteName) {
//						for (auto i : p.getPalette()) {
//							item = itemAtlas.getItemAndObject(i.getID());
//							itemName = "";
//							if (item.second) itemName = item.second->getName();
//							if (item.first && item.second &&
//								((std::to_string(i.getID()) == text) ||
//									check_Sub_String_Case_Insensitive(itemName, text)))
//								tempItems.push_back(PaletteItem(i.getID(), i.isDoubleSize(), 0, 0));
//						}
//					}
//				}
//				tempPaletteLeft.addItems(tempItems);
//
//				// Reset scrollbar
//				if (GUIElement* rtt = dynamic_cast<GUIElement*>(paletteModifier->getElementByName("tilesLeft"))) {
//					auto rttTemp = findByName(renderToTextureContainer, "paletteModifier");
//					if (ScrollbarVertical* sb = dynamic_cast<ScrollbarVertical*>(paletteModifier->getElementByName("scrollbarLeft"))) {
//						sb->reset();
//						auto paletteItems = tempPaletteLeft.getPalette();
//						if (paletteItems.size() > 0) {
//							auto y = paletteItems.at(paletteItems.size() - 1).getY(); if (y == 0) y++;
//							palette_Modifier_Left_maxPage = y / (rttTemp->getHeight() / 64);
//							double maxPixels = 64.0 * y,
//								scrollbarLength = sb->getScrollbarMaxLength() * (((rtt->getHeight() / 64.0) * 64) / maxPixels);
//							sb->updateScrollbarLengthAndPositionAndIncrementSize(scrollbarLength, 0, y * 64);
//						}
//						else {
//							sb->updateScrollbarLengthAndPosition(10000, 0);
//						}
//
//					}
//					prepare_Palette_Modifier_Rend_To_Text(paletteModifier, rtt->getRenderToText(), rtt, paletteModifier->getElementByName("paletteToggleGroupLeft"), tempPaletteLeft, palette_Modifier_Left_page, palette_Modifier_Left_Offset_Max, palette_Modifier_Left_Clicked);
//
//				}
//
//			}
//			else if (currentPaletteName != "") {
//				reset_Left_Palette_Modifier_RTT();
//				reset_Right_Palette_Modifier_RTT();
//				if (DropDown* dd = dynamic_cast<DropDown*>(paletteModifier->getElementByName("itemsSelection")))
//					for (auto e : dd->get_Drop_Down_Elements()) {
//						if (e->getName() == currentPaletteName) {
//							e->runLambda(MOUSE_LEFT_CLICK, MOUSE_RELEASE);
//							textField->setUpdate(true);
//						}
//					}
//			}
//			//palettes
//			});
//		textField->setTriggerOnKeyStroke(true);
//		textField->setAnimationLambda([textField](bool& update)
//			{
//				__int64 now = std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::system_clock::now().time_since_epoch()).count();
//				auto then = textField->getTimeStamp();
//				auto marker = textField->getMarker();
//				if (textField->getFocus() && marker && (then == 0 || (now - then) > 500)) {
//					textField->setTimeStamp(now);
//					marker->setDraw(!marker->getDraw());
//				}
//			});
//		paletteModifier->addElement(textField);
//	}
//	
//}
//

//
//void generate_Left_Panel_Rend_To_Text() {
//	// first pass
//	RendToText* rtt = findByName(renderToTextureContainer, "leftPanelTiles");
//	glBindFramebuffer(GL_FRAMEBUFFER, rtt->getFboID());
//	glViewport(0, 0, rtt->getWidth(), rtt->getHeight());
//	glClearColor(0.1f, 0.1f, 0.1f, 1.0f);
//	glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT); // we're not using the stencil buffer now
//	glEnable(GL_DEPTH_TEST);
//
//
//	DrawObjects *temp = new DrawObjects("temp");
//	leftPanel->getElementByName("emptyTiles_group")->get_Draw_Object(temp, false);
//	if (left_panel_Selected_Palette != "") {
//		leftPanel->getElementByName("paletteToggleGroup")->get_Draw_Object(temp, false);
//	}
//	for (auto& o : temp->getObjects()) {
//		o->renderGUI("");
//	}
//
//	delete temp;
//
//	glBindFramebuffer(GL_FRAMEBUFFER, 0); // back to default
//	glViewport(0, 0, screenWidth, screenHeight);
//	glDisable(GL_DEPTH_TEST);
//}
//
//void generate_Vertices_Creation_Panel()
//{
//	GUIPanels.push_back(verticesCreation);
//
//	verticesCreation->setCheckIfOutside(true);
//
//	int width = screenWidth * 0.8, height = screenHeight * 0.8, startX = ((screenWidth - width) / 2), startY = ((screenHeight - height) / 2);
//	verticesCreation->setDimensions(startX, startY, width, height);
//	if (verticesCreation->getShow()) verticesCreation->toggleShow();
//
//	// Base
//	verticesCreation->addElement(new ScaleableElement("basePanel", startX, startY, width, height, getGUIObjectFromLibrary("verticesCreationPanel")->getVertices()));
//	//verticesCreation->addElement(new GUIElement("basePanel"));
//
//	// Left scrollbar
//	int scrollbarXStart = startX + width * 0.02, scrollbarYStart = startY + height * 0.025, scrollbarWidth = 19, scrollbarHeight = height * 0.95 - scrollbarWidth;
//	auto buttonUp = new Button("up",
//		getGUIObjectFromLibrary("scrollbar1ButtonUp")->getVertices(),
//		nullptr,
//		getGUIObjectFromLibrary("scrollbar1ButtonUpHover")->getVertices(),
//		getGUIObjectFromLibrary("scrollbar1ButtonUpClicked")->getVertices(),
//		scrollbarXStart, scrollbarYStart, 19, 10, "", [](int& mousebutton, int& mouseState) {
//			if (ScrollbarVertical* sb = dynamic_cast<ScrollbarVertical*>(paletteModifier->getElementByName("scrollbarRight"))) {
//				auto change = sb->getScrollbarMaxLength() / ((sb->getIncrementSize() * sb->getScrollbarMaxLength()) / 64.0);
//				sb->updateScrollbarPosition(sb->getScrollbarPositionRaw() - (change), true);
//			}
//		});
//	auto buttonDown = new Button("down",
//		getGUIObjectFromLibrary("scrollbar1ButtonDown")->getVertices(),
//		nullptr,
//		getGUIObjectFromLibrary("scrollbar1ButtonDownHover")->getVertices(),
//		getGUIObjectFromLibrary("scrollbar1ButtonDownClicked")->getVertices(),
//		scrollbarXStart, scrollbarYStart, 19, 10, "", [](int& mousebutton, int& mouseState) {
//			if (ScrollbarVertical* sb = dynamic_cast<ScrollbarVertical*>(paletteModifier->getElementByName("scrollbarRight"))) {
//				auto change = sb->getScrollbarMaxLength() / ((sb->getIncrementSize() * sb->getScrollbarMaxLength()) / 64.0);
//				sb->updateScrollbarPosition(sb->getScrollbarPositionRaw() + (change), true);
//			}
//		});
//	auto scrollbar = new ScrollbarVertical("selectionAreaScrollBar", scrollbarXStart, scrollbarYStart, scrollbarWidth, scrollbarHeight, buttonUp, buttonDown,
//		getGUIObjectFromLibrary("scrollbar1Background")->getVertices(),
//		nullptr,
//		nullptr,
//		getGUIObjectFromLibrary("scrollbar1Bar")->getVertices(), getGUIObjectFromLibrary("scrollbar1BarHover")->getVertices(), getGUIObjectFromLibrary("scrollbar1BarClicked")->getVertices());
//	verticesCreation->addElement(scrollbar);
//
//	// Vertices selection
//	int verticesSelectionAreaStartX = scrollbarXStart + scrollbarWidth, verticesSelectionAreaStartY = scrollbarYStart, verticesSelectionAreaWidth = width * 0.15, verticesSelectionAreaHeight = scrollbarHeight;
//	//verticesCreation->addElement(new ScaleableElement("selectionArea", verticesSelectionAreaStartX, verticesSelectionAreaStartY, verticesSelectionAreaWidth, verticesSelectionAreaHeight, getGUIObjectFromLibrary("verticesCreationVerticesSelection")->getVertices()));
//
//	auto rtt = findByName(renderToTextureContainer, "verticesCreation");
//	//auto rtt = findByName(renderToTextureContainer, "leftPanelTiles");
//	auto text = getGUIObjectFromLibrary("verticesCreationVerticesSelectionRTT")->getVertices();
//	text->change_All(0, 0, verticesSelectionAreaWidth - 2, verticesSelectionAreaHeight - 2, verticesSelectionAreaWidth - 2, verticesSelectionAreaHeight - 2);
//
//	ScaleableElement* selectionAreaRTT = new ScaleableElement("selectionAreaRTT", verticesSelectionAreaStartX + 1, verticesSelectionAreaStartY + 1, verticesSelectionAreaWidth - 2, verticesSelectionAreaHeight - 2, text);
//	selectionAreaRTT->setRenderToText(findByName(renderToTextureContainer, "verticesCreation"));
//	verticesCreation->addElement(selectionAreaRTT);
//
//	// Vertices selection contents
//	auto group = new GUIGroup("selectionAreaGroup", selectionAreaRTT->getXStart(), selectionAreaRTT->getYStart(), selectionAreaRTT->getWidth(), selectionAreaRTT->getHeight());
//	group->setRenderToText(rtt, true);
//	group->setAnimationLambda([](bool& update)
//		{
//			if (verticesCreationUpdateSelectionArea) {
//				generate_Vertices_Creation_Rend_To_Text();
//				verticesCreationUpdateSelectionArea = false;
//			}
//		});
//	group->setScrollLambda([scrollbar](double& v) {
//		scrollbar->change_Scrollbar_Position(-v*6, true);
//		});
//	verticesCreation->addElement(group);
//
//	rtt = findByName(renderToTextureContainer, "verticesCreationPreview");
//	//auto rtt = findByName(renderToTextureContainer, "leftPanelTiles");
//	text = getGUIObjectFromLibrary("verticesCreationVerticesPreviewRTT")->getVertices();
//	text->change_All(0, 0, 500, selectionAreaRTT->getHeight(), 500, selectionAreaRTT->getHeight());
//
//	ScaleableElement* previewRTT = new ScaleableElement("previewRTT", selectionAreaRTT->getXStart() + selectionAreaRTT->getWidth() + 50, verticesSelectionAreaStartY + 1, 500, selectionAreaRTT->getHeight(), text);
//	previewRTT->setRenderToText(findByName(renderToTextureContainer, "verticesCreationPreview"));
//	previewRTT->setScrollLambda([previewRTT](double& v) {
//		if (selectedObject) {
//			auto obj = selectedObject->getVertices();
//			if (v > 0 && !(obj->getWidth() * (verticesCreationPreviewZoom + 0.1) > 2048. || obj->getHeight() * (verticesCreationPreviewZoom + 0.1) > 2048.))
//				verticesCreationPreviewZoom += .1;
//			else if (v < 0 && verticesCreationPreviewZoom > 0.2)
//				verticesCreationPreviewZoom -= .1;
//			verticesCreationPreviewZoom = round(verticesCreationPreviewZoom * 1000.0) / 1000.;
//		}
//		generate_Vertices_Creation_Preview_Rend_To_Text();
//		});
//	previewRTT->setClickLambda([previewRTT](int& mouseButton, int& mouseState) {
//			if (mouseButton == MOUSE_LEFT_CLICK && mouseState == MOUSE_PRESS) {
//				verticesCreationPreviewClickX = xPos;
//				verticesCreationPreviewClickY = yPos;
//			} else if (mouseButton == MOUSE_LEFT_CLICK && mouseState == MOUSE_RELEASE) {
//					verticesCreationPreviewClickX = 0.;
//					verticesCreationPreviewClickY = 0.;
//			}
//			if (mouseButton == GLFW_MOUSE_BUTTON_MIDDLE && mouseState == GLFW_PRESS) {
//				previewRTT->setOffsetX(2048 / 2 - previewRTT->getWidth() / 2);
//				previewRTT->setOffsetY(2048 / 2 - previewRTT->getHeight() / 2);
//				verticesCreationPreviewZoom = 1.0;
//				generate_Vertices_Creation_Preview_Rend_To_Text();
//				previewRTT->setUpdate(true);
//			}
//		});
//	previewRTT->setHoverLambda([previewRTT](double& xPos, double& yPos) {
//		bool update = false;
//		int value = 0;
//
//		if (verticesCreationPreviewClickX != 0.0 && previewRTT->get_OffsetX() >= 0.0 && previewRTT->get_OffsetX() <= 2048. - previewRTT->getWidth()) {
//			value = previewRTT->get_OffsetX() + (verticesCreationPreviewClickX - xPos);
//			if (value < 0)
//				value = 0;
//			else if (value > 2048 - previewRTT->getWidth())
//				value = 2048. - previewRTT->getWidth();
//			previewRTT->setOffsetX(value);
//			verticesCreationPreviewClickX = xPos;
//			update = true;
//		}
//
//		if (verticesCreationPreviewClickY != 0.0 && previewRTT->get_OffsetY() >= 0.0 && previewRTT->get_OffsetY() <= 2048. - previewRTT->getHeight()) {
//			value = previewRTT->get_OffsetY() + (verticesCreationPreviewClickY - yPos);
//			if (value < 0)
//				value = 0;
//			else if (value > 2048 - previewRTT->getHeight())
//				value = 2048. - previewRTT->getHeight();
//			previewRTT->setOffsetY(value);
//			verticesCreationPreviewClickY = yPos;
//			update = true;
//		}
//
//		if (update)
//			previewRTT->setUpdate(true);
//		});
//	previewRTT->set_Mouse_Enter_Exit_Lamda([](bool& withinArea) {
//		if (!withinArea) {
//				verticesCreationPreviewClickX = 0.;
//				verticesCreationPreviewClickY = 0.;
//			}
//		});
//	/*previewRTT->set_Key_Stroke_Lambda([previewRTT](int& key, int& action, int& mods) {
//			if () {
//				verticesCreationPreviewZoom = 1.0;
//				generate_Vertices_Creation_Preview_Rend_To_Text();
//			}
//		});
//		*/
//	verticesCreation->addElement(previewRTT);
//
//	//-------------------------------------------------------------------
//	//							Name
//	//-------------------------------------------------------------------
//
//	int widthStart = previewRTT->getXStart() + previewRTT->getWidth(), widthLeft = (startX + width) - widthStart, fieldWidth = widthLeft * 0.3;
//
//	TextArea* ta = new TextArea("verticesPreviewTextAreaName", nullptr, widthStart + widthLeft / 2 - fieldWidth / 2 - 50, previewRTT->getYStart(), 50, 22, "Name:");
//	ta->setCenteredText(3);
//	verticesCreation->addElement(ta);
//
//	TextField* textField = new TextField("verticesPreviewTextFieldName", widthStart + widthLeft / 2 - fieldWidth / 2, previewRTT->getYStart(), fieldWidth, 22,
//		getGUIObjectFromLibrary("textField1")->getVertices(), 
//		getGUIObjectFromLibrary("textField1Focused")->getVertices());
//	verticesCreation->addElement(textField);
//
//	Button* button = new Button("verticesPreviewButtonName",
//		getGUIObjectFromLibrary("Button1")->getVertices(),
//		getGUIObjectFromLibrary("Button1Focus")->getVertices(),
//		getGUIObjectFromLibrary("Button1Hover")->getVertices(),
//		getGUIObjectFromLibrary("Button1Pressed")->getVertices(),
//		widthStart + widthLeft / 2 - 45, textField->getYStart() + textField->getHeight(), 90, 22, "Change",
//		[](int& mouseButton, int& mouseState) {
//
//		}
//	);
//	verticesCreation->addElement(button);
//
//	//-------------------------------------------------------------------
//	//							xStart
//	//-------------------------------------------------------------------
//	fieldWidth = widthLeft * 0.2;
//	textField = new TextField("verticesPreviewTextFieldXStart", widthStart + widthLeft / 4 - fieldWidth / 2, height * 0.25, fieldWidth, 22,
//		getGUIObjectFromLibrary("textField1")->getVertices(),
//		getGUIObjectFromLibrary("textField1Focused")->getVertices());
//	textField->setCenteredText(1);
//	verticesCreation->addElement(textField);
//
//	ta = new TextArea("verticesPreviewTextAreaXStart", nullptr, widthStart + widthLeft / 4 - fieldWidth / 2 - 55, textField->getYStart(), 50, 22, "xStart:");
//	ta->setCenteredText(1);
//	verticesCreation->addElement(ta);
//
//	button = new Button("verticesPreviewButtonXStart",
//		getGUIObjectFromLibrary("Button1")->getVertices(),
//		getGUIObjectFromLibrary("Button1Focus")->getVertices(),
//		getGUIObjectFromLibrary("Button1Hover")->getVertices(),
//		getGUIObjectFromLibrary("Button1Pressed")->getVertices(),
//		textField->getXStart() + textField->getWidth() / 2 - 45, textField->getYStart() + textField->getHeight(), 90, 22, "Change",
//		[textField](int& mouseButton, int& mouseState) {
//			if (selectedObject && std::stod(textField->getText()) != selectedObject->getVertices()->getXStartText()) {
//				selectedObject->getVertices()->setXStartText(std::stod(textField->getText()));
//				selectedObject->set_Update(true);
//				update_All_Libraries(objLibraries);
//				generate_Vertices_Creation_Preview_Rend_To_Text();
//			}
//		}
//	);
//	verticesCreation->addElement(button);
//
//	//-------------------------------------------------------------------
//	//							yStart
//	//-------------------------------------------------------------------
//	textField = new TextField("verticesPreviewTextFieldYStart", widthStart + (widthLeft / 4)*3 - fieldWidth / 2, textField->getYStart(), fieldWidth, 22,
//		getGUIObjectFromLibrary("textField1")->getVertices(),
//		getGUIObjectFromLibrary("textField1Focused")->getVertices());
//	textField->setCenteredText(1);
//	verticesCreation->addElement(textField);
//
//	ta = new TextArea("verticesPreviewTextAreaYStart", nullptr, textField->getXStart() - 55, textField->getYStart(), 50, 22, "yStart:");
//	ta->setCenteredText(1);
//	verticesCreation->addElement(ta);
//
//	button = new Button("verticesPreviewButtonYStart",
//		getGUIObjectFromLibrary("Button1")->getVertices(),
//		getGUIObjectFromLibrary("Button1Focus")->getVertices(),
//		getGUIObjectFromLibrary("Button1Hover")->getVertices(),
//		getGUIObjectFromLibrary("Button1Pressed")->getVertices(),
//		textField->getXStart() + textField->getWidth() / 2 - 45, textField->getYStart() + textField->getHeight(), 90, 22, "Change",
//		[textField](int& mouseButton, int& mouseState) {
//			if (selectedObject && std::stod(textField->getText()) != selectedObject->getVertices()->getYStartText()) {
//				selectedObject->getVertices()->setYStartText(std::stod(textField->getText()));
//				selectedObject->set_Update(true);
//				update_All_Libraries(objLibraries);
//				generate_Vertices_Creation_Preview_Rend_To_Text();
//			}
//		}
//	);
//	verticesCreation->addElement(button);
//
//	//-------------------------------------------------------------------
//	//							Width
//	//-------------------------------------------------------------------
//	fieldWidth = widthLeft * 0.2;
//	textField = new TextField("verticesPreviewTextFieldWidth", widthStart + widthLeft / 4 - fieldWidth / 2, height * 0.40, fieldWidth, 22,
//		getGUIObjectFromLibrary("textField1")->getVertices(),
//		getGUIObjectFromLibrary("textField1Focused")->getVertices());
//	textField->setCenteredText(1);
//	verticesCreation->addElement(textField);
//
//	ta = new TextArea("verticesPreviewTextAreaWidth", nullptr, widthStart + widthLeft / 4 - fieldWidth / 2 - 55, textField->getYStart(), 50, 22, "Width:");
//	ta->setCenteredText(1);
//	verticesCreation->addElement(ta);
//
//	button = new Button("verticesPreviewButtonWidth",
//		getGUIObjectFromLibrary("Button1")->getVertices(),
//		getGUIObjectFromLibrary("Button1Focus")->getVertices(),
//		getGUIObjectFromLibrary("Button1Hover")->getVertices(),
//		getGUIObjectFromLibrary("Button1Pressed")->getVertices(),
//		textField->getXStart() + textField->getWidth() / 2 - 45, textField->getYStart() + textField->getHeight(), 90, 22, "Change",
//		[textField](int& mouseButton, int& mouseState) {
//			if (selectedObject && std::stod(textField->getText()) != selectedObject->getVertices()->getWidthText()) {
//				selectedObject->getVertices()->setWidthText(std::stod(textField->getText()));
//				selectedObject->set_Update(true);
//				update_All_Libraries(objLibraries);
//				generate_Vertices_Creation_Preview_Rend_To_Text();
//			}
//		}
//	);
//	verticesCreation->addElement(button);
//
//	//-------------------------------------------------------------------
//	//							Height
//	//-------------------------------------------------------------------
//	textField = new TextField("verticesPreviewTextFieldHeight", widthStart + (widthLeft / 4) * 3 - fieldWidth / 2, textField->getYStart(), fieldWidth, 22,
//		getGUIObjectFromLibrary("textField1")->getVertices(),
//		getGUIObjectFromLibrary("textField1Focused")->getVertices());
//	textField->setCenteredText(1);
//	verticesCreation->addElement(textField);
//
//	ta = new TextArea("verticesPreviewTextAreaHeight", nullptr, textField->getXStart() - 55, textField->getYStart(), 50, 22, "Height:");
//	ta->setCenteredText(1);
//	verticesCreation->addElement(ta);
//
//	button = new Button("verticesPreviewButtonHeight",
//		getGUIObjectFromLibrary("Button1")->getVertices(),
//		getGUIObjectFromLibrary("Button1Focus")->getVertices(),
//		getGUIObjectFromLibrary("Button1Hover")->getVertices(),
//		getGUIObjectFromLibrary("Button1Pressed")->getVertices(),
//		textField->getXStart() + textField->getWidth() / 2 - 45, textField->getYStart() + textField->getHeight(), 90, 22, "Change",
//		[textField](int& mouseButton, int& mouseState) {
//			if (selectedObject && std::stod(textField->getText()) != selectedObject->getVertices()->getHeightText()) {
//				selectedObject->getVertices()->setHeightText(std::stod(textField->getText()));
//				selectedObject->set_Update(true);
//				update_All_Libraries(objLibraries);
//				generate_Vertices_Creation_Preview_Rend_To_Text();
//			}
//		}
//	);
//	verticesCreation->addElement(button);
//
//	//-------------------------------------------------------------------
//	//							Texture name
//	//-------------------------------------------------------------------
//	fieldWidth = widthLeft * 0.2;
//	DropDown* dd = new DropDown("verticesPreviewDropDownTextureName",
//		getGUIObjectFromLibrary("paletteModifierDropDownElement")->getVertices(), getGUIObjectFromLibrary("paletteModifierDropDownElementHover")->getVertices(), getGUIObjectFromLibrary("paletteModifierDropDownElement")->getVertices(), getGUIObjectFromLibrary("DropDown1TBFocus")->getVertices(),
//		getGUIObjectFromLibrary("paletteModifierDropDownElement")->getVertices(), getGUIObjectFromLibrary("paletteModifierDropDownElementHover")->getVertices(), nullptr,
//		nullptr, nullptr, nullptr,
//		widthStart + widthLeft / 4 - fieldWidth / 2, height * 0.55, fieldWidth, 22);
//	auto tb = dd->getButton();
//	tb->setClickLambda([dd, tb](int& mouseButton, int& mouseState)
//		{
//			if (selectedObject) {
//				dd->toggleShowDropDown();
//				dd->setUpdate(true);
//			}
//			else {
//				if (tb->getClicked())
//					tb->set_Clicked(false);
//				if (tb->getToggle())
//					tb->setToggle(false);
//				tb->setV(tb->getHoverVertices());
//				tb->setUpdate(true);
//			}
//		});
//
//	for (auto& text : paths) {
//		dd->add(text, [](double& xPos, double& yPos) {}, [text, dd](int& mouseButton, int& mouseState) 
//			{
//				if (text != paths[selectedObject->getVertices()->getTextPos()]) {
//					dd->getButton()->setText(text);
//					dd->getButton()->setUpdate(true);
//					selectedObject->getVertices()->setTextPos(findByName(paths, text));
//					selectedObject->set_Update(true);
//
//					update_All_Libraries(objLibraries);
//
//					generate_Vertices_Creation_Preview_Rend_To_Text();
//					itemAtlas.generateAtlas();
//
//					if (left_panel_Selected_Palette != "") {
//						for (auto& p : palettes) {
//							if (p.getName() == left_panel_Selected_Palette) {
//								generate_Left_Panel_Tiles(p);
//								leftPanelUpdate = true;
//								break;
//							}
//						}
//					}
//				}
//				dd->toggleShowDropDown();
//				dd->setUpdate(true);
//			});
//	}
//
//	verticesCreation->addElement(dd);
//
//	ta = new TextArea("verticesPreviewTextAreaTextureName", nullptr, widthStart + widthLeft / 4 - fieldWidth / 2 - 65, dd->getYStart(), 65, 22, "Texture:");
//	ta->setCenteredText(1);
//	verticesCreation->addElement(ta);
//
//	//-------------------------------------------------------------------
//	//							Create and Save
//	//-------------------------------------------------------------------
//
//	button = new Button("verticesPreviewButtonCreate",
//		getGUIObjectFromLibrary("Button1")->getVertices(),
//		getGUIObjectFromLibrary("Button1Focus")->getVertices(),
//		getGUIObjectFromLibrary("Button1Hover")->getVertices(),
//		getGUIObjectFromLibrary("Button1Pressed")->getVertices(),
//		widthStart + widthLeft / 4, startY + height - height / 20, 100, 22, "Create new",
//		[](int& mouseButton, int& mouseState) {
//			
//		}
//	);
//	verticesCreation->addElement(button);
//
//	//-------------------------------------------------------------------
//	//							Create new group
//	//-------------------------------------------------------------------
//
//	int widthGroup = 200, xStartGroup = screenWidthPixels / 2 - widthGroup;
//		/*
//	GUIGroup* group = new GUIGroup("vertiesCreateNewGroup", selectionAreaRTT->getXStart(), selectionAreaRTT->getYStart(), selectionAreaRTT->getWidth(), selectionAreaRTT->getHeight());
//	verticesCreation->addElement(group);*/
//
//	scrollbar->setLambda(get_Vertices_Creation_Selection_Area_Scrollbar_Scroll_Lambda(scrollbar, selectionAreaRTT, group, verticesCreation, rtt, verticesCreationSelectionAreaOffset));
//	
//};
//
//
