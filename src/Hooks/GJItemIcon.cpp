#include <Geode/Geode.hpp>
#include <Geode/modify/GJItemIcon.hpp>

using namespace geode::prelude;

class $modify(MyGJItemIcon, GJItemIcon) {
    static GJItemIcon* create(UnlockType p0, int p1, ccColor3B p2, ccColor3B p3, bool p4, bool p5, bool p6, ccColor3B p7) {
        auto ret = GJItemIcon::create(p0, p1, p2, p3, p4, p5, p6, p7);
        if (!ret) return nullptr;

        if (p0 == UnlockType::Robot || p0 == UnlockType::Spider) {
            if (auto player = typeinfo_cast<GJRobotSprite*>(ret->m_player)) {
                player->runAnimation("idle01");
            }
        }

        return ret;
    }
};
