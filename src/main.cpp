#include <pl/Mod.hpp>

class WebBlockMod {
public:
    static WebBlockMod& instance() {
        static WebBlockMod mod;
        return mod;
    }

    WebBlockMod() : mSelf(*ll::mod::NativeMod::current()) {}

    bool load() {
        mSelf.getLogger().info("WebBlock native module loaded. Browser UI is not implemented yet.");
        return true;
    }

    [[nodiscard]] ll::mod::NativeMod& getSelf() const {
        return mSelf;
    }

private:
    ll::mod::NativeMod& mSelf;
};

PL_REGISTER_MOD(WebBlockMod, WebBlockMod::instance())
