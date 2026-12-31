#include "stm32f3xx_hal.h"
#include "controller.h"
#include "recieverinput.h"
#include "can.h"

void systemClockConfig(void);

int main(void)
{
    
    HAL_Init();
    systemClockConfig();

    recieverInit();
    controllerInit();

    if (canInit() != HAL_OK)
    {
        while (1) {}
    }

    
    while (1)
    {
        canProcessReceived();
        controllerUpdate();

        HAL_Delay(20);
    }
}