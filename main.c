#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"


#define LED_VERDE    GPIO_NUM_18
#define LED_VERMELHO GPIO_NUM_19

void app_main(void) {
    // Configura o pino do LED Verde como saída digital
    gpio_reset_pin(LED_VERDE);
    gpio_set_direction(LED_VERDE, GPIO_MODE_OUTPUT);

    // Configura o pino do LED Vermelho como saída digital
    gpio_reset_pin(LED_VERMELHO);
    gpio_set_direction(LED_VERMELHO, GPIO_MODE_OUTPUT);

    printf("[SISTEMA] Teste de LEDs iniciado no ESP-IDF.\n");

    while (1) {
        // Liga Verde, desliga vermelho
        gpio_set_level(LED_VERDE, 1);
        gpio_set_level(LED_VERMELHO, 0);
        printf("[LED] Vaga Livre (Verde ligado)\n");
        vTaskDelay(pdMS_TO_TICKS(2000));

        // Desliga Verde, liga Vermelho
        gpio_set_level(LED_VERDE, 0);
        gpio_set_level(LED_VERMELHO, 1);
        printf("[LED] Vaga Ocupada (Vermelho ligado)\n");
        vTaskDelay(pdMS_TO_TICKS(2000));
    }
}
