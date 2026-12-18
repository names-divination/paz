#include <pazusoba/core.h>

int main(int argc, char* argv[]) {
    auto solver = pazusoba::solver();
    solver.parse_args(argc, argv);

    // Gフェニックス用プロフィール
    pazusoba::profile profiles[2]{};

    // 総コンボ15以上
    profiles[0].name = pazusoba::target_combo;
    profiles[0].target = 15;
    profiles[0].stop_threshold = 100;

    // 火コンボ2以上
    profiles[1].name = pazusoba::colour_combo;
    profiles[1].target = 2;
    profiles[1].orbs[1] = true;  // R = 火
    profiles[1].stop_threshold = 100;

    solver.set_profiles(profiles, 2);

    pazusoba::Timer timer("adventure");
    auto state = solver.adventure();

    solver.print_state(state);
    return 0;
}
