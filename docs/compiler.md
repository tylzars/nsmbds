# Compiler

## Result
- Game code: mwccarm 1.2 with `-O4,p -inline on,noauto`, C++ with exceptions and RTTI off. The 1.2 builds (b56, base,
  sp2, sp2p3, sp3, sp4) give the same code for every game function in the tree so far; 1.2/sp3 is used until one
  separates them.
- Libraries (libs/): mwccarm 1.2/base with the same flags.
- Functions are emitted in reverse definition order: a source file defines its functions in descending address order.

## Method
- Game code: the overlay 0 functions in src/ov000/code_020a6c28.cpp match with every 1.2 build and with no 2.0 build.
  A frame whose push leaves the stack 4 bytes off 8 is padded with `sub sp, sp, #4`, as 1.2 does; 2.0 pushes r3
  instead.
- Libraries: every library function in libs/ matches with 1.2/base; with 1.2/sp3 about half of them differ, MI_Init
  (libs/NitroSDK/mi/src/decompression_context_and_init.c) among them.
- Emission order: the three functions of src/ov000/code_020a6c28.cpp come out in address order only when they are
  defined last address first.

## Library builds

- 1.2/b56, base, sp2 and sp2p3 emit the same code; so do 1.2/sp3 and sp4. 2.0 matches less.
- With `-interworking`, 1.2/base ends a function that saves lr with `ldmfd {..., lr}; bx lr`.
  Without it, it emits `ldmfd {..., pc}`, but leaf functions return with `mov pc, lr`.
- With `-interworking`, 1.2/sp3 emits `ldmfd {..., pc}` and leaf `bx lr`, as the ROM does.
- libs/autoload_2/ builds with 1.2/sp3, except library files that match only on 1.2/base (table). Ported libraries keep
  1.2/base.
- ITCM is mixed. Each file there uses the build it matches:

| File | base | sp3 | Build |
|---|---|---|---|
| libs/autoload_2/src/vram_bank_display_setup.c | 1/2 | 0/2 | 1.2/base (GX_SetGraphicsMode only on base) |
| libs/autoload_2/src/vram_bank_display_setup_4.c | 38/38 | 28/38 | 1.2/base |
| libs/autoload_2/src/wireless_init_and_command_send.c to block_transfer_next_command.c (10 wireless files) | 36/41 | 6/41 | 1.2/base |
| libs/autoload_2/src/file_command_handlers_5.c | 1 | 0 | 1.2/base |
| libs/itcm/src/texture_matrix_calc_variants.c | 3/8 | 3/8 | 1.2/sp3 (open functions return `ldmfd {pc}`; closer on sp3) |
| libs/autoload_2/src/arena_cache_init_5.c | 1 | 0 | 1.2/base (eight `ldmfd {lr}; bx lr` returns) |
| libs/autoload_2/src/vram_bank_display_setup_5.c | 1/1 | 0/1 | 1.2/base (`ldmfd {lr}; bx lr` returns) |
| libs/autoload_2/src/geometry_render_state_2.c | 1/1 | 0/1 | 1.2/base (`ldmfd {lr}; bx lr` returns) |
| libs/autoload_2/src/model_texture_bind_2.c | 2/2 | 1/2 | 1.2/base (`ldmfd {lr}; bx lr` returns) |
| libs/autoload_2/src/file_command_handlers_4.c | 1/1 | 0/1 | 1.2/base (`ldmfd {lr}; bx lr` returns) |
| libs/autoload_2/src/power_management_commands_3.c | 1/1 | 0/1 | 1.2/base (`ldmfd {lr}; bx lr` returns) |
| libs/autoload_2/src/clock_chip_access_3.c | 1/1 | 0/1 | 1.2/base (`ldmfd {lr}; bx lr` returns) |
| libs/autoload_2/src/card_enable_and_lock_3.c | 2/2 | 1/2 | 1.2/base (`ldmfd {lr}; bx lr` returns) |
| libs/autoload_2/src/wireless_system_commands_2.c | 2/2 | 1/2 | 1.2/base (`ldmfd {lr}; bx lr` returns) |
| libs/autoload_2/src/multiboot_parent_state_machine_3.c | 1/1 | 0/1 | 1.2/base (`ldmfd {lr}; bx lr` returns) |
| libs/autoload_2/src/multiboot_communication.c | 1/1 | 0/1 | 1.2/base (`ldmfd {lr}; bx lr` returns) |
| libs/autoload_2/src/multiboot_communication_2.c | 1/1 | 0/1 | 1.2/base (`ldmfd {lr}; bx lr` returns) |
| libs/autoload_2/src/file_archive_access_2.c | 3 | 0 | 1.2/base |
| libs/autoload_2/src/file_archive_access_4.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/file_archive_access_8.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/overlay_rom_loader.c | 9 | 4 | 1.2/base |
| libs/autoload_2/src/overlay_rom_loader_3.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/overlay_rom_loader_5.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/digest_hmac_overlay_hash_2.c | 2 | 1 | 1.2/base |
| libs/autoload_2/src/digest_hmac_overlay_hash_4.c | 4 | 3 | 1.2/base |
| libs/autoload_2/src/touch_panel_sampling_3.c | 3 | 1 | 1.2/base |
| libs/autoload_2/src/touch_panel_sampling_5.c | 2 | 1 | 1.2/base |
| libs/autoload_2/src/microphone_start_stop_and_sleep_callbacks.c | 10 | 5 | 1.2/base |
| libs/autoload_2/src/power_management_commands_2.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/multiboot_task_thread_and_fake_parent.c | 55 | 13 | 1.2/base |
| libs/autoload_2/src/multiboot_beacon_and_game_info.c | 37 | 18 | 1.2/base |
| libs/autoload_2/src/multiboot_child_port_message.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/multiboot_cache_and_task_info.c | 11 | 5 | 1.2/base |
| libs/autoload_2/src/block_transfer_replies.c | 5 | 0 | 1.2/base |
| libs/autoload_2/src/multiboot_parent_state_machine.c | 56 | 30 | 1.2/base |
| libs/autoload_2/src/vram_load_2d_graphics.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/vram_load_2d_graphics_3.c | 15 | 0 | 1.2/base |
| libs/autoload_2/src/vram_load_3d_graphics.c | 6 | 0 | 1.2/base |
| libs/autoload_2/src/interrupt_control.c | 3 | 2 | 1.2/base |
| libs/autoload_2/src/lock_word_and_bus_ownership_6.c | 8 | 4 | 1.2/base |
| libs/autoload_2/src/thread_scheduler_2.c | 20 | 8 | 1.2/base |
| libs/autoload_2/src/thread_sync_and_console_info_5.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/thread_sync_and_console_info_8.c | 6 | 2 | 1.2/base |
| libs/autoload_2/src/arena_cache_init_2.c | 2 | 0 | 1.2/base |
| libs/autoload_2/src/arena_cache_init_4.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/multiboot_parent_state_machine_2.c | 4 | 0 | 1.2/base |
| libs/autoload_2/src/multiboot_parent_callback_and_block_info.c | 23 | 2 | 1.2/base |
| libs/itcm/src/code_01ffd0b0.c | 7 | 12 | 1.2/sp3 |
| libs/itcm/src/code_01ffdbb8.c | 0 | 1 | 1.2/sp3 |
| libs/itcm/src/code_01ffe660.c | 0 | 1 | 1.2/sp3 |
| libs/itcm/src/code_01ffef50.c | 0 | 2 | 1.2/sp3 |
| libs/autoload_2/src/power_management_commands_5.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/power_management_commands_7.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/power_management_commands_9.c | 6 | 0 | 1.2/base |
| libs/autoload_2/src/power_management_commands_11.c | 3 | 2 | 1.2/base |
| libs/autoload_2/src/clock_chip_access_4.c | 3 | 0 | 1.2/base |
| libs/autoload_2/src/card_enable_and_lock.c | 4 | 2 | 1.2/base |
| libs/autoload_2/src/card_backup_identify_and_requests.c | 8 | 4 | 1.2/base |
| libs/autoload_2/src/card_request_and_task_thread.c | 4 | 0 | 1.2/base |
| libs/autoload_2/src/card_removal_handling_2.c | 7 | 2 | 1.2/base |
| libs/itcm/src/code_01fff93c.c | 0/4 | 3/4 | 1.2/sp3 |
| libs/autoload_2/src/cartridge_slot_access.c | 6 | 0 | 1.2/base |
| libs/autoload_2/src/hash_digest_and_scan_match.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/packet_receive_hook_call.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/arena_cache_init_7.c | 2 | 0 | 1.2/base |
| libs/autoload_2/src/exception_handler_and_timer_setup.c | 3 | 2 | 1.2/base |
| libs/autoload_2/src/tick_alarm_and_reset_init.c | 6 | 0 | 1.2/base |
| libs/autoload_2/src/dma_copy_fill_wait_6.c | 6 | 0 | 1.2/base |
| libs/autoload_2/src/code_02067258.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/player_global_variable_set.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/sequence_pause.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/sound_init_and_mutex.c | 3 | 2 | 1.2/base |
| libs/autoload_2/src/sound_command_queue_3.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/sound_command_queue_5.c | 4 | 0 | 1.2/base |
| libs/autoload_2/src/sound_command_queue_7.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/sound_command_queue_9.c | 1 | 0 | 1.2/base |
| libs/autoload_2/src/finished_command_and_player_status.c | 4 | 1 | 1.2/base |
| libs/autoload_2/src/fifo_callback_and_command_translation.c | 3 | 0 | 1.2/base |
| libs/itcm/src/render_object_resources.c | 0/4 | 4/4 | 1.2/sp3 |
| libs/itcm/src/geometry_flush_and_node_opcodes.c | 1/8 | 5/8 | 1.2/sp3 |
| libs/itcm/src/animation_blend_and_joint_calc.c | 0 | 2 | 1.2/sp3 |
| libs/itcm/src/node_opcodes_and_joint_send.c | 0/8 | 6/8 | 1.2/sp3 |
| libs/itcm/src/dma_copy_fill_wait_3.c | 1/1 | 0/1 | 1.2/base (MI_SendGXCommandAsync only on base) |
| libs/itcm/src/dma_copy_fill_wait_5.c | 2/3 | 0/3 | 1.2/base (StartDmaTransfer, MIi_FIFOCallback only on base) |
| libs/itcm/src/interrupt_control_9.c | 2/5 | 1/5 | 1.2/base (OS_SetIrqFunction only on base) |
| libs/itcm/src/dma_busy_and_transfer_wait.c | 2/2 | 1/2 | 1.2/base (WaitAndStartDmaTransfer matches only on base) |
| libs/itcm/src/thread_scheduler.c | 5/5 | 3/5 | 1.2/base (OSi_RescheduleThread, OS_WakeupThread only on base) |

## C++ in autoload_2

- 1.2/sp3 emits `ldr r1, [r4]; mov r0, r4` for a C call through a vtable,
  and `mov r0, r4; ldr r1, [r0]` for a C++ virtual call.
- The ROM has the C++ order, and these files define operator new/delete.
- Files proven C++ use the .cpp extension, in src/autoload_2/.
