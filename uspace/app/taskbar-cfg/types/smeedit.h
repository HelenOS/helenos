/*
 * Copyright (c) 2024 Jiri Svoboda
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

/** @addtogroup taskbar-cfg
 * @{
 */
/**
 * @file Start menu entry edit dialog
 */

#ifndef TYPES_SMEEDIT_H
#define TYPES_SMEEDIT_H

#include <ui/checkbox.h>
#include <ui/fixed.h>
#include <ui/label.h>
#include <ui/list.h>
#include <ui/entry.h>
#include <ui/pbutton.h>
#include <ui/window.h>

/** Start menu entry edit dialog */
typedef struct smeedit {
	/** Containing start menu configuration tab */
	struct startmenu *startmenu;
	/** Start menu entry or @c NULL if creating a new entry */
	struct startmenu_entry *smentry;
	/** Window */
	ui_window_t *window;
	/** Fixed layout */
	ui_fixed_t *fixed;
	/** 'Caption' label */
	ui_label_t *lcaption;
	/** Caption entry */
	ui_entry_t *ecaption;
	/** 'Section' label */
	ui_label_t *lsection;
	/** Section list entry */
	ui_list_t *esection;
	/** 'Command' label */
	ui_label_t *lcmd;
	/** Command entry */
	ui_entry_t *ecmd;
	/** Start in terminal checkbox */
	ui_checkbox_t *cbterminal;
	/** 'Entry file name' label */
	ui_label_t *lfname;
	/** Entry file name entry */
	ui_entry_t *efname;
	/** OK button */
	ui_pbutton_t *bok;
	/** Cancel button */
	ui_pbutton_t *bcancel;
} smeedit_t;

#endif

/** @}
 */
