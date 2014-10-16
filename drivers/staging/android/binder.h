/*
<<<<<<<< HEAD:drivers/misc/tzdev/tzlog.h
 * Copyright (C) 2015 Samsung Electronics, Inc.
 *
========
 * Copyright (C) 2008 Google, Inc.
 *
 * Based on, but no longer compatible with, the original
 * OpenBinder.org binder driver interface, which is:
 *
 * Copyright (c) 2005 Palmsource, Inc.
 *
>>>>>>>> 063c71a71c0 (BACKPORT: staging: android: binder: move to the real part of the kernel):drivers/staging/android/binder.h
 * This software is licensed under the terms of the GNU General Public
 * License version 2, as published by the Free Software Foundation, and
 * may be copied, distributed, and modified under those terms.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 */

<<<<<<<< HEAD:drivers/misc/tzdev/tzlog.h
#ifndef __TZLOG_H__
#define __TZLOG_H__

extern int tzdev_verbosity;
#define tzdev_print(lvl, fmt, ...) \
	do { \
		if (lvl <= tzdev_verbosity) \
			printk("%s: "fmt, __func__, ##__VA_ARGS__); \
	} while (0)

#endif /* __TZLOG_H__ */
========
#ifndef _LINUX_BINDER_H
#define _LINUX_BINDER_H

#ifdef CONFIG_ANDROID_BINDER_IPC_32BIT
#define BINDER_IPC_32BIT 1
#endif

#include <uapi/linux/android/binder.h>

#endif /* _LINUX_BINDER_H */

>>>>>>>> 063c71a71c0 (BACKPORT: staging: android: binder: move to the real part of the kernel):drivers/staging/android/binder.h
