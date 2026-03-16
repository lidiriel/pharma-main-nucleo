#include "cmsis_os.h"
#include "dmx_task.h"

void StartDmxTask(void *argument)
{
  for(;;)
  {
    osDelay(1);
  }
}
