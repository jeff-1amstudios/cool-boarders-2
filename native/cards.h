#pragma once
#include <stdint.h>

void cb_cards_init(int headless);
void cb_cards_tick(void);
uint32_t cb_card_open(uint32_t path, uint32_t mode);
uint32_t cb_card_read(uint32_t fd, uint32_t data, uint32_t size);
uint32_t cb_card_write(uint32_t fd, uint32_t data, uint32_t size);
