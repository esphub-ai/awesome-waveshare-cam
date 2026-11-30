#include "eh_agent.h"
#include "esp_err.h"

void camera_demo_main(void);

void esphub_camera_start(void)
{
    ESP_ERROR_CHECK(eh_agent_start());
    ESP_ERROR_CHECK(eh_manage_wifi());
}

void app_main(void)
{
    camera_demo_main();
}
