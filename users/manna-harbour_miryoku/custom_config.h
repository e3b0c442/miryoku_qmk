// Copyright 2019 Manna Harbour
// https://github.com/manna-harbour/miryoku

// This program is free software: you can redistribute it and/or modify it under the terms of the GNU General Public License as published by the Free Software Foundation, either version 2 of the License, or (at your option) any later version. This program is distributed in the hope that it will be useful, but WITHOUT ANY WARRANTY; without even the implied warranty of MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the GNU General Public License for more details. You should have received a copy of the GNU General Public License along with this program. If not, see <http://www.gnu.org/licenses/>.

#pragma once

// QMK used to set MASTER_RIGHT for the Skeletyl with Pro Micro footprint
// controllers, but no longer does. Keep it, so that USB still goes to the right
// half. Without it the two halves are swapped.
#if defined (KEYBOARD_bastardkb_skeletyl_promicro)
  #define MASTER_RIGHT
#endif
