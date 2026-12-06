// PTZ core: move flags, motor thread, /dev/tymotor ioctl, home
// Decompiled by Ghidra from yy_cam (md5 c77fdbe0da967f1f834c40a9ca0a2de9).
// For interoperability / security research on hardware you own. See ../../README.md.
// Symbol names are our annotations; original code is proprietary (Anyka/Tuya/OEM).

// ==== yy_ptz_set_move_onoff @ 0026a080

undefined4 yy_ptz_set_move_onoff(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*DAT_0026a1cc == 0) {
    yy_log_print(4,DAT_0026a1e0,DAT_0026a1dc,DAT_0026a1d0,DAT_0026a1d8,DAT_0026a1d4);
    uVar1 = 0xffffffff;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(*DAT_0026a1cc + 0x1194));
    if ((param_1 == 2) && (param_3 != (undefined4 *)0x0)) {
      iVar2 = *DAT_0026a1cc;
      uVar1 = FUN_00269e34(*param_3);
      *(undefined4 *)(iVar2 + 0x570) = uVar1;
    }
    if ((param_1 == 4) && (param_3 != (undefined4 *)0x0)) {
      memcpy((void *)(*DAT_0026a1cc + 0xa48),param_3,8);
    }
    *(undefined4 *)(*DAT_0026a1cc + param_1 * 0x270 + 0x7c) = param_2;
    pthread_mutex_unlock((pthread_mutex_t *)(*DAT_0026a1cc + 0x1194));
    uVar1 = 0;
  }
  return uVar1;
}



// ==== yy_ptz_motor_move @ 00270b28

undefined4 yy_ptz_motor_move(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_14;
  
  uVar3 = param_1;
  uVar4 = param_2;
  uVar5 = param_3;
  yy_log_print(1,DAT_00270d54,DAT_00270d50,DAT_00270d48,0x8b,DAT_00270d4c,param_1,param_2,param_3);
  if (*(int *)*DAT_00270d58 < 0) {
    yy_log_print(4,DAT_00270d54,DAT_00270d5c,DAT_00270d48,0x8d,DAT_00270d4c,uVar3,uVar4,uVar5);
    uVar3 = 0xffffffff;
  }
  else {
    memset(&local_30,0,0x1c);
    local_30 = 0xd;
    local_2c = param_2;
    local_28 = param_3;
    switch(param_1) {
    case 0:
      local_30 = 0;
      break;
    case 1:
      local_30 = 1;
      break;
    case 2:
      local_30 = 2;
      break;
    case 3:
      local_30 = 3;
      break;
    case 4:
      local_30 = 4;
      break;
    case 5:
      local_30 = 5;
      break;
    case 6:
      local_30 = 6;
      break;
    case 7:
      local_30 = 7;
      break;
    default:
      yy_log_print(4,DAT_00270d54,DAT_00270d60,DAT_00270d48,0xc2,DAT_00270d4c,param_1,uVar4,uVar5);
      return 0xffffffff;
    }
    local_14 = ioctl(*(int *)*DAT_00270d58,0x401c0c02,&local_30);
    uVar3 = DAT_00270d48;
    if (local_14 == 0) {
      uVar3 = 0;
    }
    else {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      yy_log_print(4,DAT_00270d54,DAT_00270d64,uVar3,0xcb,DAT_00270d4c,pcVar2);
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}



// ==== yy_ptz_motor_move_to @ 00270d68

undefined4
yy_ptz_motor_move_to(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_14;
  
  if (*(int *)*DAT_00270e94 < 0) {
    yy_log_print(4,DAT_00270ea4,DAT_00270ea0,DAT_00270e98,0xdd,DAT_00270e9c);
    uVar3 = 0xffffffff;
  }
  else {
    memset(&local_30,0,0x1c);
    local_30 = 10;
    local_2c = param_3;
    local_28 = param_4;
    local_24 = param_1;
    local_20 = param_2;
    local_14 = ioctl(*(int *)*DAT_00270e94,0x401c0c02,&local_30);
    uVar3 = DAT_00270e98;
    if (local_14 == 0) {
      uVar3 = 0;
    }
    else {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      yy_log_print(4,DAT_00270ea4,DAT_00270ea8,uVar3,0xeb,DAT_00270e9c,pcVar2);
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}



// ==== yy_ptz_motor_stop @ 00270eac

undefined4 yy_ptz_motor_stop(void)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  if (*(int *)*DAT_00270f84 < 0) {
    yy_log_print(4,DAT_00270f94,DAT_00270f90,DAT_00270f88,0xfa,DAT_00270f8c);
    uVar4 = 0xffffffff;
  }
  else {
    iVar1 = ioctl(*(int *)*DAT_00270f84,0xc00,0);
    uVar4 = DAT_00270f88;
    if (iVar1 == 0) {
      uVar4 = 0;
    }
    else {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      yy_log_print(4,DAT_00270f94,DAT_00270f9c,uVar4,DAT_00270f98,DAT_00270f8c,pcVar3);
      uVar4 = 0xffffffff;
    }
  }
  return uVar4;
}



// ==== yy_ptz_move_th @ 002694d4

/* yy_ptz_move_th(void*) */

undefined4 yy_ptz_move_th(void *param_1)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  int aiStack_30 [7];
  int local_14;
  
  prctl(0xf,DAT_00269744);
  memset(aiStack_30,0,0x1c);
  do {
    while( true ) {
      if (*(int *)(*DAT_00269748 + 0x118c) == 0) {
        return 0;
      }
      if (*(int *)(*DAT_00269748 + 0x70) == 0) break;
      iVar3 = *DAT_00269748;
      uVar1 = yy_prompt_get_secret_mode_onoff();
      *(undefined4 *)(iVar3 + 0x2ec) = uVar1;
LAB_0026958c:
      uVar1 = yy_ptz_check_moving();
      yy_media_audio_ai_mute(uVar1);
      uVar1 = yy_ptz_set_patrol_target_pos();
      for (local_14 = 0; local_14 < 7; local_14 = local_14 + 1) {
        if (*(int *)(*DAT_00269748 + local_14 * 0x270 + 0x7c) == 0) {
          if ((aiStack_30[local_14] != 0) &&
             (*(int *)(*DAT_00269748 + local_14 * 0x270 + 0x2e4) != 0)) {
            aiStack_30[local_14] = 0;
            uVar1 = (**(code **)(*DAT_00269748 + local_14 * 0x270 + 0x2e4))(uVar1);
          }
        }
        else {
          if (*(int *)(*DAT_00269748 + local_14 * 0x270 + 0x2e0) != 0) {
            if (aiStack_30[local_14] == 0) {
              aiStack_30[local_14] = 1;
            }
            uVar1 = (**(code **)(*DAT_00269748 + local_14 * 0x270 + 0x2e0))();
          }
          if ((local_14 != 5) || (*(int *)(*DAT_00269748 + 0xcb0) != 0)) break;
        }
      }
      usleep(DAT_00269750);
    }
    iVar3 = yy_prompt_get_secret_mode_onoff();
    if ((iVar3 == 0) || (*(int *)(*DAT_00269748 + 0x70) != 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (!bVar2) goto LAB_0026958c;
    usleep(DAT_0026974c);
  } while( true );
}



// ==== yy_ptz_manual_move_start @ 0026b154

void yy_ptz_manual_move_start(void)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = *DAT_0026b2e4;
  if (*(int *)(iVar2 + 0x560) == 0) {
    iVar1 = yy_ptz_motor_move(*(undefined4 *)(iVar2 + 0x570),*(undefined4 *)(*DAT_0026b2e4 + 0x14),
                              *(undefined4 *)(*DAT_0026b2e4 + 0x18));
    if (iVar1 == 0) {
      *(undefined4 *)(iVar2 + 0x560) = 1;
      uVar3 = yy_time_gettick_ms();
      *(undefined8 *)(iVar2 + 0x568) = uVar3;
      yy_log_print(1,DAT_0026b2f8,DAT_0026b300,DAT_0026b2e8,DAT_0026b2fc,DAT_0026b2ec);
    }
    else {
      yy_log_print(4,DAT_0026b2f8,DAT_0026b2f4,DAT_0026b2e8,DAT_0026b2f0,DAT_0026b2ec);
    }
  }
  else {
    uVar3 = yy_time_gettick_ms();
    if ((int)((ulonglong)uVar3 >> 0x20) !=
        *(int *)(iVar2 + 0x56c) + (uint)((uint)uVar3 < *(uint *)(iVar2 + 0x568)) ||
        2000 < (uint)uVar3 - *(uint *)(iVar2 + 0x568)) {
      iVar1 = yy_ptz_check_move2lim(*(undefined4 *)(iVar2 + 0x570));
      if (iVar1 == 1) {
        *(undefined4 *)(iVar2 + 0x560) = 0;
        yy_log_print(1,DAT_0026b2f8,DAT_0026b308,DAT_0026b2e8,DAT_0026b304,DAT_0026b2ec);
      }
      uVar3 = yy_time_gettick_ms();
      *(undefined8 *)(iVar2 + 0x568) = uVar3;
    }
  }
  return;
}



// ==== yy_ptz_manual_move_stop @ 0026b30c

undefined4 yy_ptz_manual_move_stop(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = yy_ptz_motor_stop();
  if (iVar1 < 0) {
    uVar2 = yy_log_print(1,DAT_0026b3cc,DAT_0026b3c8,DAT_0026b3c0,0x344,DAT_0026b3c4);
  }
  else {
    iVar1 = *DAT_0026b3d0;
    uVar3 = yy_time_gettick_ms();
    *(undefined8 *)(iVar1 + 0x568) = uVar3;
    *(undefined4 *)(*DAT_0026b3d0 + 0x560) = 0;
    yy_ptz_save_home_pos();
    uVar2 = yy_log_print(1,DAT_0026b3cc,DAT_0026b3d8,DAT_0026b3c0,DAT_0026b3d4,DAT_0026b3c4);
  }
  return uVar2;
}



// ==== yy_ptz_read_conf @ 0026a1e4

undefined4 yy_ptz_read_conf(void)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uVar5;
  int local_14;
  
  puVar3 = (undefined4 *)*DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a86c,DAT_0026a868,4000);
  *puVar3 = uVar1;
  iVar4 = *DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a86c,DAT_0026a870,0x870);
  *(undefined4 *)(iVar4 + 4) = uVar1;
  iVar4 = *DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a86c,DAT_0026a874,2000);
  *(undefined4 *)(iVar4 + 8) = uVar1;
  iVar4 = *DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a86c,DAT_0026a87c,DAT_0026a878);
  *(undefined4 *)(iVar4 + 0xc) = uVar1;
  iVar4 = *DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a86c,DAT_0026a880,0);
  *(undefined4 *)(iVar4 + 0x10) = uVar1;
  iVar4 = *DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a86c,DAT_0026a884,2);
  *(undefined4 *)(iVar4 + 0x14) = uVar1;
  iVar4 = *DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a86c,DAT_0026a888,2);
  *(undefined4 *)(iVar4 + 0x18) = uVar1;
  iVar4 = *DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a86c,DAT_0026a88c,1);
  *(undefined4 *)(iVar4 + 0x24) = uVar1;
  iVar4 = *DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a86c,DAT_0026a890,1);
  *(undefined4 *)(iVar4 + 0x28) = uVar1;
  iVar4 = *DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a86c,DAT_0026a894,0);
  *(undefined4 *)(iVar4 + 0x2c) = uVar1;
  iVar4 = *DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a86c,DAT_0026a898,1);
  *(undefined4 *)(iVar4 + 0x30) = uVar1;
  iVar4 = *DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a86c,DAT_0026a89c,1);
  *(undefined4 *)(iVar4 + 0x1c) = uVar1;
  iVar4 = *DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a86c,DAT_0026a8a0,0);
  *(undefined4 *)(iVar4 + 0x20) = uVar1;
  iVar4 = *DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a86c,DAT_0026a8a4,0xfffffffe);
  *(undefined4 *)(iVar4 + 0x34) = uVar1;
  iVar4 = *DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a86c,DAT_0026a8a8,0xfffffffe);
  *(undefined4 *)(iVar4 + 0x38) = uVar1;
  iVar4 = *DAT_0026a864;
  uVar5 = yy_conf_get_double(DAT_0026a86c,DAT_0026a8b4,DAT_0026a8ac,DAT_0026a8b0);
  uVar1 = __aeabi_d2f((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  *(undefined4 *)(iVar4 + 0x3c) = uVar1;
  iVar4 = *DAT_0026a864;
  uVar5 = yy_conf_get_double(DAT_0026a86c,DAT_0026a8c0,DAT_0026a8b8,DAT_0026a8bc);
  uVar1 = __aeabi_d2f((int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  *(undefined4 *)(iVar4 + 0x40) = uVar1;
  iVar4 = *DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a86c,DAT_0026a8c4,0x50);
  *(undefined4 *)(iVar4 + 0x44) = uVar1;
  iVar4 = *DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a86c,DAT_0026a8c8,1);
  *(undefined4 *)(iVar4 + 0x48) = uVar1;
  iVar4 = *DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a86c,DAT_0026a8cc,0);
  *(undefined4 *)(iVar4 + 0x4c) = uVar1;
  iVar4 = *DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a86c,DAT_0026a8d0,1);
  *(undefined4 *)(iVar4 + 0x70) = uVar1;
  pcVar2 = (char *)yy_conf_get_str(DAT_0026a86c,DAT_0026a8d8,DAT_0026a8d4);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    for (local_14 = 0; local_14 < 0xc; local_14 = local_14 + 1) {
      *(int *)(*DAT_0026a864 + (local_14 + 0x14a) * 8 + 4) = *(int *)(*DAT_0026a864 + 4) / 2;
    }
  }
  else {
    iVar4 = yy_ptz_deserialize_link_points(pcVar2,*DAT_0026a864 + 0xa50);
    if (iVar4 != 0) {
      yy_log_print(4,DAT_0026a8e8,DAT_0026a8e4,DAT_0026a8dc,0x20c,DAT_0026a8e0);
    }
  }
  iVar4 = *DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a86c,DAT_0026a8ec,0);
  *(undefined4 *)(iVar4 + 0xcb8) = uVar1;
  iVar4 = *DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a86c,DAT_0026a8f0,1);
  *(undefined4 *)(iVar4 + 0xce8) = uVar1;
  iVar4 = *DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a86c,DAT_0026a8f4,0);
  *(undefined4 *)(iVar4 + 0xcbc) = uVar1;
  iVar4 = *DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a86c,DAT_0026a8f8,0);
  *(undefined4 *)(iVar4 + 0xcc0) = uVar1;
  iVar4 = *DAT_0026a864;
  pcVar2 = (char *)yy_conf_get_str(DAT_0026a86c,DAT_0026a900,DAT_0026a8fc);
  strcpy((char *)(iVar4 + 0xcc4),pcVar2);
  iVar4 = *DAT_0026a864;
  pcVar2 = (char *)yy_conf_get_str(DAT_0026a86c,DAT_0026a904,DAT_0026a8fc);
  strcpy((char *)(iVar4 + 0xcd4),pcVar2);
  iVar4 = *DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a86c,DAT_0026a908,0x14);
  *(undefined4 *)(iVar4 + 0xce4) = uVar1;
  *(undefined4 *)(*DAT_0026a864 + 0x78) = 0;
  *(undefined4 *)(*DAT_0026a864 + 0x7c) = 0;
  *(undefined4 *)(*DAT_0026a864 + 0x80) = 0;
  *(undefined4 *)(*DAT_0026a864 + 0x558) = 2;
  *(undefined4 *)(*DAT_0026a864 + 0x55c) = 0;
  *(undefined4 *)(*DAT_0026a864 + 0x560) = 0;
  *(undefined4 *)(*DAT_0026a864 + 0xf18) = 6;
  iVar4 = *DAT_0026a864;
  uVar1 = yy_conf_get_int(DAT_0026a910,DAT_0026a90c,0);
  *(undefined4 *)(iVar4 + 0xf1c) = uVar1;
  *(undefined4 *)(*DAT_0026a864 + 0xf20) = 0;
  *(undefined4 *)(*DAT_0026a864 + 0xca8) = 5;
  *(undefined4 *)(*DAT_0026a864 + 0xcac) = 0;
  *(undefined4 *)(*DAT_0026a864 + 0xcb0) = 0;
  *(undefined4 *)(*DAT_0026a864 + 0xcf4) = 0;
  *(undefined4 *)(*DAT_0026a864 + 0xa38) = 4;
  *(undefined4 *)(*DAT_0026a864 + 0xa3c) = 0;
  *(undefined4 *)(*DAT_0026a864 + 0xa40) = 0;
  *(undefined4 *)(*DAT_0026a864 + 0x7c8) = 3;
  *(undefined4 *)(*DAT_0026a864 + 0x7cc) = 0;
  *(undefined4 *)(*DAT_0026a864 + 2000) = 0;
  uVar1 = yy_log_print(2,DAT_0026a8e8,DAT_0026a914,DAT_0026a8dc,0x244,DAT_0026a8e0,
                       *(undefined4 *)*DAT_0026a864,*(undefined4 *)(*DAT_0026a864 + 4),
                       *(undefined4 *)(*DAT_0026a864 + 8),*(undefined4 *)(*DAT_0026a864 + 0xc));
  return uVar1;
}



// ==== yy_ptz_init @ 00269754

undefined4 yy_ptz_init(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*DAT_00269cac == 0) {
    iVar1 = yy_mem_hook_malloc(DAT_00269cb4,0xc9,DAT_00269cc0);
    *DAT_00269cac = iVar1;
    if (*DAT_00269cac == 0) {
      yy_log_print(5,DAT_00269cbc,DAT_00269cc4,DAT_00269cb0,0xcc,DAT_00269cb4);
                    /* WARNING: Subroutine does not return */
      __assert(DAT_00269cd0,DAT_00269ccc,0xcc);
    }
    memset((void *)*DAT_00269cac,0,DAT_00269cc0);
    pthread_mutex_init((pthread_mutex_t *)(*DAT_00269cac + 0x1194),(pthread_mutexattr_t *)0x0);
    yy_ptz_read_conf();
    if (*(int *)(*DAT_00269cac + 8) < 0) {
      *(undefined4 *)(*DAT_00269cac + 8) = 0;
    }
    else if (*(int *)*DAT_00269cac < *(int *)(*DAT_00269cac + 8)) {
      *(undefined4 *)(*DAT_00269cac + 8) = *(undefined4 *)*DAT_00269cac;
    }
    if (*(int *)(*DAT_00269cac + 0xc) < 0) {
      *(undefined4 *)(*DAT_00269cac + 0xc) = 0;
    }
    else if (*(int *)(*DAT_00269cac + 4) < *(int *)(*DAT_00269cac + 0xc)) {
      *(undefined4 *)(*DAT_00269cac + 0xc) = *(undefined4 *)(*DAT_00269cac + 4);
    }
    *(undefined4 *)(*DAT_00269cac + 0x7c0) = DAT_00269cd4;
    *(undefined4 *)(*DAT_00269cac + 0x7c4) = DAT_00269cd8;
    *(undefined4 *)(*DAT_00269cac + 0x2e0) = DAT_00269cdc;
    *(undefined4 *)(*DAT_00269cac + 0x2e4) = DAT_00269ce0;
    *(undefined4 *)(*DAT_00269cac + 0xa30) = DAT_00269ce4;
    *(undefined4 *)(*DAT_00269cac + 0xa34) = DAT_00269ce8;
    *(undefined4 *)(*DAT_00269cac + 0x1180) = DAT_00269cec;
    *(undefined4 *)(*DAT_00269cac + 0x1184) = DAT_00269cf0;
    *(undefined4 *)(*DAT_00269cac + 0x550) = DAT_00269cf4;
    *(undefined4 *)(*DAT_00269cac + 0x554) = DAT_00269cf8;
    *(undefined4 *)(*DAT_00269cac + 0xca0) = DAT_00269cfc;
    *(undefined4 *)(*DAT_00269cac + 0xca4) = DAT_00269d00;
    *(undefined4 *)(*DAT_00269cac + 0xf10) = DAT_00269d04;
    *(undefined4 *)(*DAT_00269cac + 0xf14) = DAT_00269d08;
    iVar1 = *DAT_00269cac;
    *(undefined4 *)(iVar1 + 0x94) = 0;
    *(undefined4 *)(iVar1 + 0x98) = 0;
    *(undefined4 *)(iVar1 + 0x9c) = 0;
    *(undefined4 *)(iVar1 + 0xa0) = DAT_00269d0c;
    *(undefined4 *)(iVar1 + 0xa4) = 1;
    *(undefined4 *)(iVar1 + 0xa8) = 0;
    *(undefined4 *)(iVar1 + 0xac) = DAT_00269d10;
    *(undefined4 *)(iVar1 + 0xb0) = 2;
    *(undefined4 *)(iVar1 + 0xb4) = 0;
    *(undefined4 *)(iVar1 + 0xb8) = DAT_00269d14;
    *(undefined4 *)(iVar1 + 0xbc) = 3;
    *(undefined4 *)(iVar1 + 0xc0) = 0;
    *(undefined4 *)(iVar1 + 0xc4) = DAT_00269d18;
    *(undefined4 *)(iVar1 + 200) = 4;
    *(undefined4 *)(iVar1 + 0xcc) = 0;
    *(undefined4 *)(iVar1 + 0xd0) = DAT_00269d1c;
    *(undefined4 *)(iVar1 + 0x7c) = 1;
    iVar1 = yy_ptz_motor_init();
    if (iVar1 != 0) {
      yy_log_print(5,DAT_00269cbc,DAT_00269d24,DAT_00269cb0,DAT_00269d20,DAT_00269cb4);
                    /* WARNING: Subroutine does not return */
      __assert(DAT_00269cd0,DAT_00269ccc,DAT_00269d20);
    }
    iVar1 = yy_ptz_motor_param_init
                      (*(undefined4 *)*DAT_00269cac,*(undefined4 *)(*DAT_00269cac + 4),
                       *(undefined4 *)(*DAT_00269cac + 8),*(undefined4 *)(*DAT_00269cac + 0xc));
    if (iVar1 != 0) {
      yy_log_print(5,DAT_00269cbc,DAT_00269d24,DAT_00269cb0,DAT_00269d28,DAT_00269cb4);
                    /* WARNING: Subroutine does not return */
      __assert(DAT_00269cd0,DAT_00269ccc,DAT_00269d28);
    }
    *(undefined4 *)(*DAT_00269cac + 0x118c) = 1;
    iVar1 = FUN_0026946c(*DAT_00269cac + 0x1190,DAT_00269d2c,0);
    if (iVar1 != 0) {
      *(undefined4 *)(*DAT_00269cac + 0x118c) = 0;
      yy_log_print(5,DAT_00269cbc,DAT_00269d30,DAT_00269cb0,0x134,DAT_00269cb4,iVar1);
                    /* WARNING: Subroutine does not return */
      __assert(DAT_00269cd0,DAT_00269ccc,0x134);
    }
    uVar2 = 0;
  }
  else {
    yy_log_print(4,DAT_00269cbc,DAT_00269cb8,DAT_00269cb0,0xc3,DAT_00269cb4);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



// ==== yy_ptz_deinit @ 00269d34

undefined4 yy_ptz_deinit(void)

{
  undefined4 uVar1;
  
  if (*DAT_00269e20 == 0) {
    yy_log_print(4,DAT_00269e30,DAT_00269e2c,DAT_00269e24,0x144,DAT_00269e28);
    uVar1 = 0xffffffff;
  }
  else {
    yy_ptz_motor_deinit();
    if (*(int *)(*DAT_00269e20 + 0x118c) != 0) {
      *(undefined4 *)(*DAT_00269e20 + 0x118c) = 0;
      FUN_002694a8(*(undefined4 *)(*DAT_00269e20 + 0x1190));
    }
    if (*DAT_00269e20 != 0) {
      pthread_mutex_destroy((pthread_mutex_t *)(*DAT_00269e20 + 0x1194));
      yy_mem_hook_free(*DAT_00269e20);
      *DAT_00269e20 = 0;
    }
    uVar1 = 0;
  }
  return uVar1;
}



// ==== yy_ptz_get_status @ 0026bf90

/* yy_ptz_get_status(_YY_PTZ_STATUS_T_*) */

undefined4 yy_ptz_get_status(_YY_PTZ_STATUS_T_ *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = yy_ptz_motor_get_pos(param_1,param_1 + 4);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    if ((*(int *)(*DAT_0026c058 + 0xf20) == 0) ||
       ((*(int *)(*DAT_0026c058 + 0xf28) == *(int *)param_1 &&
        (*(int *)(*DAT_0026c058 + 0xf2c) == *(int *)(param_1 + 4))))) {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 1;
    }
    uVar2 = 0;
  }
  return uVar2;
}



// ==== yy_ptz_motor_init @ 0027077c

undefined4 yy_ptz_motor_init(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (*DAT_00270920 == 0) {
    iVar1 = yy_mem_hook_malloc(DAT_00270928,0x27,4);
    *DAT_00270920 = iVar1;
    if (*DAT_00270920 == 0) {
      yy_log_print(5,DAT_00270930,DAT_00270934,DAT_00270924,0x2a,DAT_00270928);
                    /* WARNING: Subroutine does not return */
      __assert(DAT_00270940,DAT_0027093c,0x2a);
    }
    memset((void *)*DAT_00270920,0,4);
    *(undefined4 *)*DAT_00270920 = 0xffffffff;
    piVar3 = (int *)*DAT_00270920;
    iVar1 = open(DAT_00270944,2);
    *piVar3 = iVar1;
    if (*(int *)*DAT_00270920 < 0) {
      yy_log_print(4,DAT_00270930,DAT_00270948,DAT_00270924,0x34,DAT_00270928);
      piVar3 = (int *)*DAT_00270920;
      iVar1 = open(DAT_0027094c,2);
      *piVar3 = iVar1;
      if (*(int *)*DAT_00270920 < 0) {
        yy_log_print(4,DAT_00270930,DAT_00270950,DAT_00270924,0x39,DAT_00270928);
        return 0xfffffffd;
      }
    }
    uVar2 = 0;
  }
  else {
    yy_log_print(4,DAT_00270930,DAT_0027092c,DAT_00270924,0x21,DAT_00270928);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



// ==== yy_ptz_motor_param_init @ 002709d0

undefined4
yy_ptz_motor_param_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (*(int *)*DAT_00270b14 < 0) {
    yy_log_print(4,DAT_00270b24,DAT_00270b20,DAT_00270b18,0x65,DAT_00270b1c,param_4,param_3,param_2,
                 param_1);
    uVar1 = 0xffffffff;
  }
  else {
    memset(&local_18,0,0x10);
    local_18 = 0;
    local_c = 0;
    local_14 = param_1;
    local_10 = param_2;
    ioctl(*(int *)*DAT_00270b14,0x40100c03,&local_18);
    sleep(1);
    memset(&local_40,0,0x28);
    local_40 = param_3;
    local_3c = param_4;
    ioctl(*(int *)*DAT_00270b14,0x40280c04,&local_40);
    sleep(1);
    local_44 = 0xffffffff;
    local_48 = 0xffffffff;
    yy_ptz_motor_get_pos(&local_44,&local_48);
    uVar1 = 0;
  }
  return uVar1;
}



// ==== yy_ptz_motor_get_pos @ 00270fa0

undefined4 yy_ptz_motor_get_pos(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)*DAT_00271188 < 0) {
    yy_log_print(4,DAT_0027119c,DAT_00271198,DAT_0027118c,DAT_00271194,DAT_00271190);
    uVar4 = 0xffffffff;
  }
  else {
    memset(&local_18,0,8);
    local_18 = 0;
    memset(&local_20,0,8);
    local_20 = 1;
    if (param_1 != (undefined4 *)0x0) {
      iVar1 = ioctl(*(int *)*DAT_00271188,0x801c0c01,&local_18);
      uVar4 = DAT_0027118c;
      if (iVar1 != 0) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        yy_log_print(4,DAT_0027119c,DAT_002711a4,uVar4,DAT_002711a0,DAT_00271190,pcVar3);
        return 0xffffffff;
      }
      *param_1 = local_14;
    }
    if (param_2 != (undefined4 *)0x0) {
      iVar1 = ioctl(*(int *)*DAT_00271188,0x801c0c01,&local_20);
      uVar4 = DAT_0027118c;
      if (iVar1 != 0) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        yy_log_print(4,DAT_0027119c,DAT_002711ac,uVar4,DAT_002711a8,DAT_00271190,pcVar3);
        return 0xffffffff;
      }
      *param_2 = local_1c;
    }
    uVar4 = 0;
  }
  return uVar4;
}



// ==== yy_ptz_check_move_pan @ 0026b4c0

undefined4 yy_ptz_check_move_pan(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  iVar3 = *DAT_0026b86c;
  local_c = iVar3 + 0x78;
  local_10 = iVar3 + 0xa4;
  if ((*(int *)(*DAT_0026b86c + 0x2c) == 0) || (*(int *)(*DAT_0026b86c + 0x2c) == 1)) {
    if (*(int *)(iVar3 + 0xa8) == 0) {
      yy_log_print(1,DAT_0026b880,DAT_0026b87c,DAT_0026b870,DAT_0026b878,DAT_0026b874);
      *(undefined4 *)(local_10 + 4) = 1;
      yy_ptz_motor_check_pan
                (*(undefined4 *)(*DAT_0026b86c + 0x24),*(undefined4 *)(*DAT_0026b86c + 0x2c));
    }
    local_14 = 0;
    iVar3 = yy_ptz_motor_get_pos(&local_14,0);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = yy_log_print(4,DAT_0026b880,DAT_0026b888,DAT_0026b870,DAT_0026b884,DAT_0026b874);
    }
    if (*(int *)(*DAT_0026b86c + 0x2c) == 0) {
      bVar1 = local_14 < 1;
    }
    else {
      bVar1 = *(int *)*DAT_0026b86c <= local_14;
    }
    if (bVar1) {
      *(undefined4 *)(local_10 + 4) = 0;
      *(int *)(local_c + 0x1c) = *(int *)(local_c + 0x1c) + 1;
    }
  }
  else if (*(int *)(*DAT_0026b86c + 0x2c) == 2) {
    if (*DAT_0026b88c == -1) {
      *DAT_0026b88c = 0;
    }
    if ((*(int *)(iVar3 + 0xa8) == 0) && (*DAT_0026b88c == 0)) {
      yy_log_print(1,DAT_0026b880,DAT_0026b894,DAT_0026b870,DAT_0026b890,DAT_0026b874);
      *(undefined4 *)(local_10 + 4) = 1;
      yy_ptz_motor_check_pan(*(undefined4 *)(*DAT_0026b86c + 0x24),*DAT_0026b88c);
    }
    local_18 = 0;
    iVar3 = yy_ptz_motor_get_pos(&local_18,0);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = yy_log_print(4,DAT_0026b880,DAT_0026b888,DAT_0026b870,DAT_0026b898,DAT_0026b874);
    }
    if ((*DAT_0026b88c != 0) || (0 < local_18)) {
      if (*DAT_0026b88c != 1) {
        return uVar2;
      }
      if (local_18 < *(int *)*DAT_0026b86c) {
        return uVar2;
      }
      *DAT_0026b88c = -1;
      *(undefined4 *)(local_10 + 4) = 0;
      *(int *)(local_c + 0x1c) = *(int *)(local_c + 0x1c) + 1;
      return uVar2;
    }
    *DAT_0026b88c = 1;
    yy_log_print(1,DAT_0026b880,DAT_0026b89c,DAT_0026b870,0x3ac,DAT_0026b874);
    uVar2 = yy_ptz_motor_check_pan(*(undefined4 *)(*DAT_0026b86c + 0x24),*DAT_0026b88c);
  }
  else {
    uVar2 = yy_log_print(4,DAT_0026b880,DAT_0026b8a0,DAT_0026b870,0x3b8,DAT_0026b874,
                         *(undefined4 *)(*DAT_0026b86c + 0x2c));
  }
  return uVar2;
}



// ==== yy_ptz_check_move_tilt @ 0026b8a4

undefined4 yy_ptz_check_move_tilt(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  iVar3 = *DAT_0026bc50;
  local_c = iVar3 + 0x78;
  local_10 = iVar3 + 0xbc;
  if ((*(int *)(*DAT_0026bc50 + 0x30) == 0) || (*(int *)(*DAT_0026bc50 + 0x30) == 1)) {
    if (*(int *)(iVar3 + 0xc0) == 0) {
      yy_log_print(1,DAT_0026bc64,DAT_0026bc60,DAT_0026bc54,DAT_0026bc5c,DAT_0026bc58);
      *(undefined4 *)(local_10 + 4) = 1;
      yy_ptz_motor_check_tilt
                (*(undefined4 *)(*DAT_0026bc50 + 0x28),*(undefined4 *)(*DAT_0026bc50 + 0x30));
    }
    local_14 = 0;
    iVar3 = yy_ptz_motor_get_pos(0,&local_14);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = yy_log_print(4,DAT_0026bc64,DAT_0026bc6c,DAT_0026bc54,DAT_0026bc68,DAT_0026bc58);
    }
    if (*(int *)(*DAT_0026bc50 + 0x30) == 0) {
      bVar1 = local_14 < 1;
    }
    else {
      bVar1 = *(int *)(*DAT_0026bc50 + 4) <= local_14;
    }
    if (bVar1) {
      *(undefined4 *)(local_10 + 4) = 0;
      *(int *)(local_c + 0x1c) = *(int *)(local_c + 0x1c) + 1;
    }
  }
  else if (*(int *)(*DAT_0026bc50 + 0x30) == 2) {
    if (*DAT_0026bc70 == -1) {
      *DAT_0026bc70 = 0;
    }
    if ((*(int *)(iVar3 + 0xc0) == 0) && (*DAT_0026bc70 == 0)) {
      yy_log_print(1,DAT_0026bc64,DAT_0026bc78,DAT_0026bc54,DAT_0026bc74,DAT_0026bc58);
      *(undefined4 *)(local_10 + 4) = 1;
      yy_ptz_motor_check_tilt(*(undefined4 *)(*DAT_0026bc50 + 0x28),*DAT_0026bc70);
    }
    local_18 = 0;
    iVar3 = yy_ptz_motor_get_pos(0,&local_18);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = yy_log_print(4,DAT_0026bc64,DAT_0026bc6c,DAT_0026bc54,DAT_0026bc7c,DAT_0026bc58);
    }
    if ((*DAT_0026bc70 != 0) || (0 < local_18)) {
      if (*DAT_0026bc70 != 1) {
        return uVar2;
      }
      if (local_18 < *(int *)(*DAT_0026bc50 + 4)) {
        return uVar2;
      }
      *DAT_0026bc70 = -1;
      *(undefined4 *)(local_10 + 4) = 0;
      *(int *)(local_c + 0x1c) = *(int *)(local_c + 0x1c) + 1;
      return uVar2;
    }
    *DAT_0026bc70 = 1;
    yy_log_print(1,DAT_0026bc64,DAT_0026bc84,DAT_0026bc54,DAT_0026bc80,DAT_0026bc58);
    uVar2 = yy_ptz_motor_check_tilt(*(undefined4 *)(*DAT_0026bc50 + 0x28),*DAT_0026bc70);
  }
  else {
    uVar2 = yy_log_print(4,DAT_0026bc64,DAT_0026bc8c,DAT_0026bc54,DAT_0026bc88,DAT_0026bc58,
                         *(undefined4 *)(*DAT_0026bc50 + 0x30));
  }
  return uVar2;
}



// ==== yy_ptz_check_move_stop @ 0026bf28

undefined4 yy_ptz_check_move_stop(void)

{
  undefined4 uVar1;
  
  *(undefined4 *)(*DAT_0026bf78 + 0x80) = 0;
  uVar1 = yy_log_print(1,DAT_0026bf8c,DAT_0026bf88,DAT_0026bf7c,DAT_0026bf84,DAT_0026bf80);
  return uVar1;
}



// ==== yy_ptz_check_move2lim @ 0026a918

/* yy_ptz_check_move2lim(_YY_PTZ_DIRECTION_E_) */

undefined4 yy_ptz_check_move2lim(int param_1)

{
  int iVar1;
  int local_14;
  int local_10;
  undefined4 local_c;
  
  local_c = 0;
  local_10 = 0;
  local_14 = 0;
  iVar1 = yy_ptz_motor_get_pos(&local_10,&local_14);
  if (iVar1 == 0) {
    if (((local_10 < 1) && (param_1 == 6)) ||
       ((*(int *)*DAT_0026aa9c <= local_10 && (param_1 == 2)))) {
      yy_log_print(1,DAT_0026aa98,DAT_0026aaa0,DAT_0026aa88,600,DAT_0026aa8c);
      local_c = 1;
    }
    if (((local_14 < 1) && (param_1 == 4)) ||
       ((*(int *)(*DAT_0026aa9c + 4) <= local_14 && (param_1 == 0)))) {
      yy_log_print(1,DAT_0026aa98,DAT_0026aaa8,DAT_0026aa88,DAT_0026aaa4,DAT_0026aa8c);
      local_c = 1;
    }
  }
  else {
    yy_log_print(4,DAT_0026aa98,DAT_0026aa94,DAT_0026aa88,DAT_0026aa90,DAT_0026aa8c);
    local_c = 0;
  }
  return local_c;
}



// ==== yy_ptz_goto_home_pan @ 0026ac78

undefined4 yy_ptz_goto_home_pan(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  int local_c;
  
  local_c = *(int *)(*DAT_0026ad54 + 8);
  if (local_c < 0) {
    local_c = 0;
  }
  else if (*(int *)*DAT_0026ad54 < local_c) {
    local_c = *(int *)*DAT_0026ad54;
  }
  local_10 = 0;
  iVar1 = yy_ptz_motor_get_pos(0,&local_10);
  if (iVar1 != 0) {
    yy_log_print(4,DAT_0026ad68,DAT_0026ad64,DAT_0026ad58,DAT_0026ad60,DAT_0026ad5c);
  }
  uVar2 = yy_ptz_motor_move_to(local_c,local_10,param_1,param_1);
  return uVar2;
}



// ==== yy_ptz_goto_home_tilt @ 0026ad6c

undefined4 yy_ptz_goto_home_tilt(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  int local_c;
  
  local_c = *(int *)(*DAT_0026ae48 + 0xc);
  if (local_c < 0) {
    local_c = 0;
  }
  else if (*(int *)(*DAT_0026ae48 + 4) < local_c) {
    local_c = *(int *)(*DAT_0026ae48 + 4);
  }
  local_10 = 0;
  iVar1 = yy_ptz_motor_get_pos(&local_10,0);
  if (iVar1 != 0) {
    yy_log_print(4,DAT_0026ae5c,DAT_0026ae58,DAT_0026ae4c,DAT_0026ae54,DAT_0026ae50);
  }
  uVar2 = yy_ptz_motor_move_to(local_10,local_c,param_1,param_1);
  return uVar2;
}



