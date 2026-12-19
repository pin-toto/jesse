#include<string>
#include "dice.h"
#include "random.h"
#include <string>
#include <vector>

std::string rollDice(const std::vector<std::string>& tokens) {


    int roll = RandomInt(1, 6);

    switch(roll) {
        case 1:
            return R"(

+-------+
|       |
|   *   |
|       |
+-------+

)";


        case 2:
            return R"(

+-------+
| *     |
|       |
|     * |
+-------+

)";
        case 3:
            return R"(

+-------+
| *     |
|   *   |
|     * |
+-------+

)";

        case 4:
            return R"(

+-------+
| *   * |
|       |
| *   * |
+-------+

)";


        case 5:
            return R"(

+-------+
| *   * |
|   *   |
| *   * |
+-------+

)";

        case 6:
            return R"(

+-------+
| *   * |
| *   * |
| *   * |
+-------+


)";
    }

    return "";
}