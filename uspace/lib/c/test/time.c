/*
 * Copyright (c) 2026 Manuele Conti
 * All rights reserved.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions
 * are met:
 *
 * - Redistributions of source code must retain the above copyright
 *   notice, this list of conditions and the following disclaimer.
 * - Redistributions in binary form must reproduce the above copyright
 *   notice, this list of conditions and the following disclaimer in the
 *   documentation and/or other materials provided with the distribution.
 * - The name of the author may not be used to endorse or promote products
 *   derived from this software without specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY THE AUTHOR ``AS IS'' AND ANY EXPRESS OR
 * IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES
 * OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE DISCLAIMED.
 * IN NO EVENT SHALL THE AUTHOR BE LIABLE FOR ANY DIRECT, INDIRECT,
 * INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT
 * NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE,
 * DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY
 * THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT
 * (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF
 * THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 */

/** @addtogroup libc
 * @{
 */
/**
 * @file
 * @brief Test time module
 */

#include <pcut/pcut.h>
#include <time.h>

PCUT_INIT;

PCUT_TEST_SUITE(time);

/** 5 January 2026, 15:04:09, Monday */
static const struct tm tm_january = {
	.tm_sec = 9,
	.tm_min = 4,
	.tm_hour = 15,
	.tm_mday = 5,
	.tm_mon = 0,
	.tm_year = 126,
	.tm_wday = 1,
	.tm_yday = 4
};

/** strftime function counts months from one */
PCUT_TEST(strftime_month)
{
	char buf[32];

	PCUT_ASSERT_INT_EQUALS(2, strftime(buf, sizeof(buf), "%m",
	    &tm_january));
	PCUT_ASSERT_STR_EQUALS("01", buf);
}

/** strftime function counts days of the year from one */
PCUT_TEST(strftime_yday)
{
	char buf[32];

	PCUT_ASSERT_INT_EQUALS(3, strftime(buf, sizeof(buf), "%j",
	    &tm_january));
	PCUT_ASSERT_STR_EQUALS("005", buf);
}

/** strftime function formats date according to ISO 8601 */
PCUT_TEST(strftime_iso_date)
{
	char buf[32];

	PCUT_ASSERT_INT_EQUALS(10, strftime(buf, sizeof(buf), "%F",
	    &tm_january));
	PCUT_ASSERT_STR_EQUALS("2026-01-05", buf);
}

/** strftime function uses lower case for %P */
PCUT_TEST(strftime_pm)
{
	char buf[32];

	PCUT_ASSERT_INT_EQUALS(5, strftime(buf, sizeof(buf), "%p %P",
	    &tm_january));
	PCUT_ASSERT_STR_EQUALS("PM pm", buf);
}

PCUT_EXPORT(time);
