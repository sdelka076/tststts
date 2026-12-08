pub struct GameStateManager {
    state: State,
}

enum State {
    Init,
    Home,
    Loading,
    Battle,
}

impl GameStateManager {
    pub fn new() -> Self {
        Self { state: State::Init }
    }

    pub fn start_offline(&mut self) -> bool {
        self.state = State::Home;
        true
    }

    pub fn current_state(&self) -> &str {
        match self.state {
            State::Init => "Init",
            State::Home => "Home",
            State::Loading => "Loading",
            State::Battle => "Battle",
        }
    }
}
