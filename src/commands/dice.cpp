#include<string>
#include "dice.h"
#include "random.h"

std::string rollDice() {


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
