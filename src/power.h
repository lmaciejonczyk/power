#ifndef POWER_H
#define POWER_H

#include <stdint.h>

/**
 * Returns 2 raised to n.
 * Valid for n in [0, 31]; behavior for n > 31 is undefined.
 */
uint32_t power(uint8_t n);

#endif /* POWER_H */
