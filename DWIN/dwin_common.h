/* 
 * This program is free software: you can redistribute it and/or modify  
 * it under the terms of the GNU General Public License as published by  
 * the Free Software Foundation, version 3.
 *
 * This program is distributed in the hope that it will be useful, but 
 * WITHOUT ANY WARRANTY; without even the implied warranty of 
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the GNU 
 * General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License 
 * along with this program. If not, see <http://www.gnu.org/licenses/>.
 *
 * Project : A_os
*/
/*
 * dwin_common.h
 *
 *  Created on: Jun 12, 2026
 *      Author: fil
 */

#ifndef DWIN_DWIN_COMMON_H_
#define DWIN_DWIN_COMMON_H_

#define	DWIN_PKT_MAX_LEN	8


typedef struct
{
	uint8_t				start_flag_1;
	uint8_t				start_flag_2;
	uint8_t				number_of_bytes;
	uint8_t				command;
	uint8_t				address_h;
	uint8_t				address_l;
	uint8_t				pktbytes[DWIN_PKT_MAX_LEN];
}DWIN_packet_t;

#define	HMI_HEADER1		0x5a
#define	HMI_HEADER2		0xa5
#define	HMI_WRITE_CMD	0x82
#define	HMI_READ_CMD	0x83

typedef struct
{
	uint8_t				state;
}DWIN_combo_t;


#define	DWIN_KBD_OK		0xf1
#define	DWIN_KBD_BACK	0xf0
extern	DWIN_packet_t	DWIN_packet;

#endif /* DWIN_DWIN_COMMON_H_ */
