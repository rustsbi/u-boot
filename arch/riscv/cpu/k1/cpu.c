// SPDX-License-Identifier: GPL-2.0-or-later
/*
 * Copyright (c) 2024, Kongyang Liu <seashell11234455@gmail.com>
 */

#include <cpu_func.h>

int cleanup_before_linux(void)
{
	invalidate_icache_all();

	return 0;
}
