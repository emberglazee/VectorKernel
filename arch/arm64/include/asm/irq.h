/* SPDX-License-Identifier: GPL-2.0 */
#ifndef __ASM_IRQ_H
#define __ASM_IRQ_H

#ifndef __ASSEMBLER__

#include <linux/types.h>
#include <asm-generic/irq.h>

struct cpumask;
struct pt_regs;

#ifdef CONFIG_SMP
extern void arch_trigger_cpumask_backtrace(const struct cpumask *mask,
					   bool exclude_self);
#define arch_trigger_cpumask_backtrace arch_trigger_cpumask_backtrace
#endif

static inline int nr_legacy_irqs(void)
{
	return 0;
}

#endif /* !__ASSEMBLER__ */
#endif
