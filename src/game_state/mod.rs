pub struct GameStateManager {
    state: State,
}

enum State {
    Init,
    Loading,
    Home,
    Battle,
}

impl GameStateManager {
    pub fn new(
        _globals: &crate::logic_globals::LogicClientGlobals,
        _loc: &crate::localization::LogicLocalization,
        _rm: &crate::resource_manager::ResourceManager,
        _stage: &crate::stage::Stage,
        _sm: &crate::sound_manager::SoundManager,
        _gm: &crate::game_main::GameMain,
    ) -> anyhow::Result<Self> {
        Ok(Self { state: State::Init })
    }

    pub fn start_offline(&mut self) -> anyhow::Result<()> {
        self.state = State::Home;
        Ok(())
    }

    pub fn is_current_state_loading(&self) -> bool {
        matches!(self.state, State::Loading)
    }

    pub fn current_state(&self) -> &str {
        match self.state {
            State::Init => "Init",
            State::Loading => "Loading",
            State::Home => "Home",
            State::Battle => "Battle",
        }
    }
}
