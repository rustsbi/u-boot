// SPDX-License-Identifier: GPL-2.0-or-later
/*
 * Copyright (c) 2024, Kongyang Liu <seashell11234455@gmail.com>
 */

#include <cpu_func.h>
#include <asm/barrier.h>
#include <asm/csr.h>
#include <linux/bitops.h>

#define CSR_MRAOP		0x7c2
#define MRAOP_CACHE_FLUSH	GENMASK(1, 0)

int cleanup_before_linux(void)
{
	if (CONFIG_IS_ENABLED(RISCV_MMODE)) {
		/* Order stores before the D-cache flush. */
		mb();
		csr_write(CSR_MRAOP, MRAOP_CACHE_FLUSH);
		/* Finish the flush before fence.i. */
		mb();
	}
	invalidate_icache_all();

	return 0;
}
