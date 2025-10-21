#include "logx.h"

int main()
{
    LogX logger;
    logger.Print("Info goes here.", 0);
    logger.Print("Warning goes here.", 1);
    logger.Print("Error goes here.", 2);
    logger.Print("Debug goes here.", 3);
}
