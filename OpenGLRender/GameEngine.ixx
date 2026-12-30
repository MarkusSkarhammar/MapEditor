module;

export module GameEngine;

import AemovenEngine;
import GlobalEngine;

export class GameEngine final : protected AemovenEngine
{
public:
	GameEngine();
	~GameEngine();

	auto StartEngine() -> void override;
	auto StopEngine() -> void override;
	
protected:
	auto InitHook() -> void override;
	auto SetupShadersHook() -> void override;
	auto TickHook(GlobalEngine::game_state& state) -> void override;
	auto GUISetup() -> void override;
};

