#include "game.h"

#define RNG_IMPLEMENTATION
#include "rng.h"

void shuffle_indices(size_t *indices, size_t count, RNG *rng)
{
    size_t tmp;
    for (size_t i = count-1; i >= 1; i--) {
        size_t j = rng_generate(rng) % i;
        tmp = indices[i];
        indices[i] = indices[j];
        indices[j] = tmp;
    }
}

