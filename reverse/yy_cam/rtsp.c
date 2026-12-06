// RTSP server/manager (port, handlers, SDP)
// Decompiled by Ghidra from yy_cam (md5 c77fdbe0da967f1f834c40a9ca0a2de9).
// For interoperability / security research on hardware you own. See ../../README.md.
// Symbol names are our annotations; original code is proprietary (Anyka/Tuya/OEM).

// ==== ds_get_rtspport @ 00242aec

undefined4 ds_get_rtspport(void)

{
  return DAT_00242af4;
}



// ==== ds_set_rtspport @ 00242ae4

undefined4 ds_set_rtspport(void)

{
  return 0;
}



// ==== rtsp_user_check_and_update @ 00257d94

undefined4 rtsp_user_check_and_update(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int local_10;
  undefined4 local_c;
  
  local_c = 0;
  if (*DAT_00257f58 == 0) {
    yy_log_print(4,DAT_00257f68,DAT_00257f64,DAT_00257f5c,0xe9,DAT_00257f60);
    local_c = 0xffffffff;
  }
  else {
    if (*(int *)(*DAT_00257f58 + 4) == 0) {
      yy_log_print(5,DAT_00257f68,DAT_00257f6c,DAT_00257f5c,0xef,DAT_00257f60);
                    /* WARNING: Subroutine does not return */
      __assert(DAT_00257f78,DAT_00257f74,0xef);
    }
    pthread_mutex_lock((pthread_mutex_t *)(*DAT_00257f58 + 8));
    for (local_10 = yy_list_head(*(undefined4 *)(*DAT_00257f58 + 4)); local_10 != 0;
        local_10 = yy_list_next_iter(local_10)) {
      piVar1 = (int *)yy_list_iter_data(local_10);
      if (*piVar1 == param_1) {
        if (param_3 == 0) {
          if (piVar1[3] == param_2) {
            local_c = 1;
          }
          else {
            piVar1[3] = param_2;
            local_c = 0;
          }
        }
        else if (piVar1[2] == param_2) {
          local_c = 1;
        }
        else {
          piVar1[2] = param_2;
          local_c = 0;
        }
        break;
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)(*DAT_00257f58 + 8));
  }
  return local_c;
}



// ==== yy_rtsp_common_parse_data @ 0026065c

int yy_rtsp_common_parse_data
              (undefined4 param_1,undefined4 param_2,code *param_3,undefined4 param_4,int param_5)

{
  uint16_t uVar1;
  int iVar2;
  char *local_34;
  char *local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  int local_20;
  char local_19;
  char *local_18;
  int local_14;
  
  local_14 = 0;
  local_34 = (char *)0x0;
  local_20 = 1;
  do {
    local_18 = (char *)0x0;
    local_24 = yy_byte_array_buf_read_ptr_lock(param_4,&local_34);
    if (*(int *)(param_5 + 0x4a0) < 1) {
      if (4 < local_24) {
        if ((local_20 == 0) || (*local_34 != '$')) {
          local_19 = '\0';
          iVar2 = strncmp(local_34 + local_24 + -4,DAT_0026092c,4);
          if (iVar2 != 0) {
            local_19 = local_34[local_24 + -1];
            local_34[local_24 + -1] = '\0';
          }
          local_30 = strstr(local_34,DAT_0026092c);
          if (local_19 != '\0') {
            local_34[local_24 + -1] = local_19;
          }
          if (local_30 != (char *)0x0) {
            *local_30 = '\0';
            local_18 = local_30 + (4 - (int)local_34);
            local_14 = FUN_002604ac(param_1,param_2,param_5,local_34,local_18);
            if (local_14 == -100) {
              if (*(int *)(param_5 + 0x4a0) <= local_24 - (int)local_18) {
                local_14 = yy_rtsp_common_parse_data(param_1,param_2,param_3,param_4,param_5);
              }
              local_18 = (char *)0x0;
            }
          }
        }
        else {
          local_28 = (uint)(byte)local_34[1];
          uVar1 = ntohs(*(uint16_t *)(local_34 + 2));
          local_2c = (uint)uVar1;
          if ((int)(local_2c + 4) <= local_24) {
            if (param_3 != (code *)0x0) {
              (*param_3)(param_1,local_28,local_34 + 4,local_2c);
            }
            local_18 = (char *)(local_2c + 4);
          }
        }
      }
    }
    else if (*(int *)(param_5 + 0x4a4) <= local_24) {
      local_18 = local_18 + *(int *)(param_5 + 0x4a4);
      local_14 = FUN_002604ac(param_1,param_2,param_5,local_34,*(undefined4 *)(param_5 + 0x4a4));
    }
    yy_byte_array_buf_read_ptr_unlock(param_4,local_18);
    yy_byte_array_buf_trim(param_4);
  } while (0 < (int)local_18);
  return local_14;
}



// ==== yy_rtsp_deinit @ 002565a0

undefined4 yy_rtsp_deinit(void)

{
  FUN_00257444();
  yy_rtsp_user_list_deinit();
  yy_mem_hook_free(*DAT_002565e8);
  *DAT_002565e8 = 0;
  return 0;
}



// ==== yy_rtsp_get_audio_frame @ 00256f48

/* yy_rtsp_get_audio_frame(int, int, YY_RTSP_MEDIA_TYPE_E, char**, int*, unsigned long long*) */

undefined4
yy_rtsp_get_audio_frame
          (undefined4 param_1,int param_2,undefined4 param_3,int *param_4,undefined4 *param_5,
          undefined4 *param_6)

{
  undefined4 uVar1;
  char *local_28 [4];
  int local_18;
  char *local_14;
  int local_10;
  int local_c;
  
  local_c = 0xffffffff;
  local_28[3] = (char *)0x0;
  local_28[0] = "ya_svc_netcfg_qrcode_set_appid";
  local_28[1] = "V\x02";
  local_28[2] = "V\x02";
  local_10 = yy_rtsp_user_list_get(param_1);
  if (local_10 == 0) {
    yy_log_print(4,DAT_00257170,DAT_0025716c,DAT_00257160,DAT_00257168,DAT_00257164);
    uVar1 = 0xffffffff;
  }
  else if (*(int *)(local_10 + 0x14) == 0) {
    yy_log_print(4,DAT_00257170,DAT_00257178,DAT_00257160,DAT_00257174,DAT_00257164);
    uVar1 = 0xffffffff;
  }
  else {
    local_c = yy_rb_hook_read(*(undefined4 *)(local_10 + 0x14),local_28[param_2] + local_10 + 0x1c,
                              0x500);
    if (local_c == 0) {
      local_14 = local_28[param_2] + local_10 + 0x1c;
      local_18 = rtsp_user_check_and_update(param_1,*(undefined4 *)(local_14 + 8),0);
      if (local_18 < 0) {
        yy_log_print(4,DAT_00257170,DAT_00257184,DAT_00257160,DAT_00257180,DAT_00257164,param_1);
        uVar1 = 0xffffffff;
      }
      else if (local_18 == 1) {
        uVar1 = 0xffffffff;
      }
      else {
        *param_4 = (int)(local_14 + 0x34);
        *param_5 = *(undefined4 *)(local_14 + 0x30);
        uVar1 = *(undefined4 *)(local_14 + 0x14);
        *param_6 = *(undefined4 *)(local_14 + 0x10);
        param_6[1] = uVar1;
        uVar1 = 0;
      }
    }
    else {
      usleep(DAT_0025717c);
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}



// ==== yy_rtsp_get_codec_cb @ 00256698

/* yy_rtsp_get_codec_cb(int, YY_RTSP_MEDIA_TYPE_E) */

int yy_rtsp_get_codec_cb(int param_1,int param_2)

{
  int *piVar1;
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (*(int *)(*DAT_00256768 + 0x84) <= local_c) {
      return 0;
    }
    piVar1 = (int *)(*DAT_00256768 + 0x88 + local_c * 0x14);
    if (*piVar1 == param_1) break;
    local_c = local_c + 1;
  }
  if (param_2 == 0) {
    return piVar1[1];
  }
  if (param_2 == 1) {
    return piVar1[3];
  }
  return 0;
}



// ==== yy_rtsp_get_frame_cb @ 00257188

/* yy_rtsp_get_frame_cb(int, int, YY_RTSP_MEDIA_TYPE_E, char**, int*, unsigned long long*, int) */

undefined4
yy_rtsp_get_frame_cb
          (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = yy_rtsp_user_list_get(param_1);
  if (iVar1 == 0) {
    yy_log_print(4,DAT_00257288,DAT_00257284,DAT_00257278,DAT_00257280,DAT_0025727c);
    uVar2 = 0xffffffff;
  }
  else if (param_3 == 0) {
    uVar2 = yy_rtsp_get_video_frame(param_1,param_2,0,param_4,param_5,param_6,param_7);
  }
  else if (param_3 == 1) {
    uVar2 = yy_rtsp_get_audio_frame(param_1,param_2,1,param_4,param_5,param_6);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



// ==== yy_rtsp_get_method_str @ 00260468

undefined4 yy_rtsp_get_method_str(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0xb) {
    uVar1 = *(undefined4 *)(DAT_002604a8 + param_1 * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ==== yy_rtsp_get_name_cb @ 00256ad8

/* yy_rtsp_get_name_cb(int, char*, int*) */

undefined4 yy_rtsp_get_name_cb(int param_1,char *param_2,int *param_3)

{
  size_t sVar1;
  char acStack_1c [20];
  
  memset(acStack_1c,0,0x14);
  sprintf(acStack_1c,DAT_00256b60,param_1);
  sVar1 = strlen(acStack_1c);
  *param_3 = sVar1;
  memcpy(param_2,acStack_1c,*param_3);
  return 0;
}



// ==== yy_rtsp_get_sample_rate_cb @ 002565ec

/* yy_rtsp_get_sample_rate_cb(int, YY_RTSP_MEDIA_TYPE_E) */

undefined4 yy_rtsp_get_sample_rate_cb(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(*DAT_00256694 + 0x84) < 1) {
    uVar1 = 0;
  }
  else if (param_2 == 0) {
    uVar1 = *(undefined4 *)(*DAT_00256694 + 0x90);
  }
  else if (param_2 == 1) {
    uVar1 = *(undefined4 *)(*DAT_00256694 + 0x98);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ==== yy_rtsp_get_video_frame @ 00256b64

/* yy_rtsp_get_video_frame(int, int, YY_RTSP_MEDIA_TYPE_E, char**, int*, unsigned long long*, int)
    */

undefined4
yy_rtsp_get_video_frame
          (undefined4 param_1,int param_2,undefined4 param_3,int *param_4,undefined4 *param_5,
          undefined4 *param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  int local_44;
  int local_40;
  char *local_3c [4];
  int local_2c;
  uint local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  local_14 = 0;
  local_3c[3] = (char *)0x0;
  local_3c[0] = "ya_svc_netcfg_qrcode_set_appid";
  local_3c[1] = "V\x02";
  local_3c[2] = "V\x02";
  local_18 = yy_rtsp_user_list_get(param_1);
  if (local_18 == 0) {
    yy_log_print(4,DAT_00256f30,DAT_00256f2c,DAT_00256f24,0xde,DAT_00256f28);
  }
  else if (*(int *)(local_18 + 0x10) == 0) {
    yy_log_print(4,DAT_00256f30,DAT_00256f34,DAT_00256f24,0xe3,DAT_00256f28);
  }
  else {
    if (param_7 != 0) {
      local_c = 0;
      while (iVar1 = yy_media_video_get_chn_num(), local_c < iVar1) {
        local_40 = 0;
        local_44 = 0;
        yy_media_video_get_get_stream_status(local_c,&local_40,&local_44);
        if ((local_40 != 0) && (local_44 == param_2)) {
          yy_media_video_request_idr(local_c);
        }
        local_c = local_c + 1;
      }
    }
    local_10 = 0x28;
    while (0 < local_10) {
      local_14 = yy_rb_hook_read(*(undefined4 *)(local_18 + 0x10),local_18 + 0x1c,local_3c[param_2])
      ;
      if (local_14 == 0) {
        local_1c = local_18 + 0x1c;
        local_20 = rtsp_user_check_and_update(param_1,*(undefined4 *)(local_18 + 0x24),1);
        if (local_20 < 0) {
          yy_log_print(4,DAT_00256f30,DAT_00256f3c,DAT_00256f24,0x10c,DAT_00256f28,param_1);
          return 0xffffffff;
        }
        if (local_20 == 1) {
          if (param_7 == 0) {
            return 0xffffffff;
          }
          local_10 = local_10 + -1;
          usleep(DAT_00256f38);
        }
        else {
          if (param_7 == 0) {
LAB_00256ed4:
            *param_4 = local_1c + 0x34;
            *param_5 = *(undefined4 *)(local_1c + 0x30);
            uVar2 = *(undefined4 *)(local_1c + 0x14);
            *param_6 = *(undefined4 *)(local_1c + 0x10);
            param_6[1] = uVar2;
            return 0;
          }
          local_24 = yy_rtsp_get_codec_cb(param_2,param_3);
          if (local_24 == 1) {
            local_28 = *(byte *)(local_1c + 0x38) & 0x1f;
            if (local_28 == 7) goto LAB_00256ed4;
            local_10 = local_10 + -1;
            usleep(DAT_00256f38);
          }
          else {
            if (local_24 != 2) {
              yy_log_print(1,DAT_00256f30,DAT_00256f44,DAT_00256f24,DAT_00256f40,DAT_00256f28);
              return 0xffffffff;
            }
            local_2c = (int)(*(byte *)(local_1c + 0x38) & 0x7e) >> 1;
            if (local_2c == 0x20) goto LAB_00256ed4;
            local_10 = local_10 + -1;
            usleep(DAT_00256f38);
          }
        }
      }
      else {
        if (param_7 == 0) {
          usleep(DAT_00256f38);
          return 0xffffffff;
        }
        local_10 = local_10 + -1;
        usleep(DAT_00256f38);
      }
    }
  }
  return 0xffffffff;
}



// ==== yy_rtsp_init @ 0025644c

undefined4 yy_rtsp_init(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*DAT_00256578 == 0) {
    iVar1 = yy_mem_hook_malloc(DAT_00256580,0x2f,0xc4);
    *DAT_00256578 = iVar1;
    if (*DAT_00256578 == 0) {
      yy_log_print(5,DAT_00256588,DAT_0025658c,DAT_0025657c,0x32,DAT_00256580);
                    /* WARNING: Subroutine does not return */
      __assert(DAT_00256598,DAT_00256594,0x32);
    }
    memset((void *)*DAT_00256578,0,0xc4);
    iVar1 = yy_rtsp_user_list_init();
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      yy_log_print(4,DAT_00256588,DAT_0025659c,DAT_0025657c,0x3b,DAT_00256580);
      uVar2 = 0xfffffffd;
    }
  }
  else {
    yy_log_print(4,DAT_00256588,DAT_00256584,DAT_0025657c,0x29,DAT_00256580);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



// ==== yy_rtsp_manager_audio_enc_type_cvt @ 00255cc0

undefined4 yy_rtsp_manager_audio_enc_type_cvt(char *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = strcmp(param_1,DAT_00255d94);
  if (iVar1 == 0) {
    *param_2 = 4;
  }
  else {
    iVar1 = strcmp(param_1,DAT_00255d98);
    if (iVar1 == 0) {
      *param_2 = 6;
    }
    else {
      iVar1 = strcmp(param_1,DAT_00255d9c);
      if (iVar1 != 0) {
        yy_log_print(4,DAT_00255db0,DAT_00255dac,DAT_00255da0,DAT_00255da8,DAT_00255da4,param_1);
        return 0xffffffff;
      }
      *param_2 = 7;
    }
  }
  return 0;
}



// ==== yy_rtsp_manager_conf_set_onoff @ 0025604c

undefined4 yy_rtsp_manager_conf_set_onoff(undefined4 param_1)

{
  int iVar1;
  undefined4 local_c;
  
  if (*DAT_0025617c == 0) {
    yy_log_print(4,DAT_00256190,DAT_0025618c,DAT_00256180,DAT_00256188,DAT_00256184);
    local_c = 0xffffffff;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(*DAT_0025617c + 0xd8));
    iVar1 = yy_conf_set_int(DAT_00256198,DAT_00256194,param_1);
    if (iVar1 == 0) {
      yy_log_print(1,DAT_00256190,DAT_002561a8,DAT_00256180,DAT_002561a4,DAT_00256184,param_1);
      *(undefined4 *)(*DAT_0025617c + 4) = param_1;
      local_c = 0;
    }
    else {
      yy_log_print(4,DAT_00256190,DAT_002561a0,DAT_00256180,DAT_0025619c,DAT_00256184);
      local_c = 0xfffffffe;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(*DAT_0025617c + 0xd8));
  }
  return local_c;
}



// ==== yy_rtsp_manager_conf_set_password @ 002561ac

undefined4 yy_rtsp_manager_conf_set_password(char *param_1)

{
  size_t sVar1;
  int iVar2;
  undefined4 local_c;
  
  if (*DAT_0025635c == 0) {
    yy_log_print(4,DAT_0025636c,DAT_00256368,DAT_00256360,0x21c,DAT_00256364);
    local_c = 0xffffffff;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(*DAT_0025635c + 0xd8));
    if (param_1 == (char *)0x0) {
      yy_log_print(4,DAT_0025636c,DAT_00256370,DAT_00256360,0x224,DAT_00256364);
      local_c = 0xffffffff;
    }
    else {
      sVar1 = strlen(param_1);
      if ((int)sVar1 < 0x3f) {
        iVar2 = yy_conf_set_str(DAT_0025637c,DAT_00256378,param_1);
        if (iVar2 == 0) {
          strcpy((char *)(*DAT_0025635c + 0x48),param_1);
          local_c = 0;
        }
        else {
          yy_log_print(4,DAT_0025636c,DAT_00256380,DAT_00256360,0x234,DAT_00256364);
          local_c = 0xfffffffe;
        }
      }
      else {
        yy_log_print(4,DAT_0025636c,DAT_00256374,DAT_00256360,0x22c,DAT_00256364,0x3f);
        local_c = 0xffffffff;
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)(*DAT_0025635c + 0xd8));
  }
  return local_c;
}



// ==== yy_rtsp_manager_deinit @ 00255b20

undefined4 yy_rtsp_manager_deinit(void)

{
  undefined4 uVar1;
  
  if (*DAT_00255be8 == 0) {
    yy_log_print(4,DAT_00255bf8,DAT_00255bf4,DAT_00255bec,0x170,DAT_00255bf0);
    uVar1 = 0xffffffff;
  }
  else {
    if (*(int *)(*DAT_00255be8 + 0xd0) != 0) {
      *(undefined4 *)(*DAT_00255be8 + 0xd0) = 0;
      FUN_00254e40(*(undefined4 *)(*DAT_00255be8 + 0xd4));
    }
    yy_rtsp_deinit();
    pthread_mutex_destroy((pthread_mutex_t *)(*DAT_00255be8 + 0xd8));
    yy_mem_hook_free(*DAT_00255be8);
    *DAT_00255be8 = 0;
    uVar1 = 0;
  }
  return uVar1;
}



// ==== yy_rtsp_manager_printf_conf @ 00255744

undefined4 yy_rtsp_manager_printf_conf(void)

{
  undefined4 uVar1;
  
  yy_log_print(2,DAT_002558d0,DAT_002558cc,DAT_002558c4,0x124,DAT_002558c8);
  yy_log_print(2,DAT_002558d0,DAT_002558dc,DAT_002558c4,DAT_002558d8,DAT_002558c8,
               *(undefined4 *)*DAT_002558d4);
  yy_log_print(2,DAT_002558d0,DAT_002558e4,DAT_002558c4,DAT_002558e0,DAT_002558c8,
               *(undefined4 *)(*DAT_002558d4 + 4));
  yy_log_print(2,DAT_002558d0,DAT_002558ec,DAT_002558c4,DAT_002558e8,DAT_002558c8,*DAT_002558d4 + 8)
  ;
  yy_log_print(2,DAT_002558d0,DAT_002558f0,DAT_002558c4,0x128,DAT_002558c8,*DAT_002558d4 + 0x48);
  yy_log_print(2,DAT_002558d0,DAT_002558f8,DAT_002558c4,DAT_002558f4,DAT_002558c8,
               *(undefined4 *)(*DAT_002558d4 + 0x88));
  uVar1 = yy_log_print(2,DAT_002558d0,DAT_00255900,DAT_002558c4,DAT_002558fc,DAT_002558c8);
  return uVar1;
}



// ==== yy_rtsp_manager_read_conf_video @ 002552fc

undefined4 yy_rtsp_manager_read_conf_video(void)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int local_14;
  
  iVar3 = *DAT_00255690;
  uVar1 = yy_conf_get_int(DAT_00255698,DAT_00255694,4);
  *(undefined4 *)(iVar3 + 0x8c) = uVar1;
  for (local_14 = 0; local_14 < *(int *)(*DAT_00255690 + 0x8c); local_14 = local_14 + 1) {
    switch(local_14) {
    case 0:
      iVar3 = *DAT_00255690;
      pcVar2 = (char *)yy_conf_get_str(DAT_00255698,DAT_002556a0,DAT_0025569c);
      strcpy((char *)(iVar3 + local_14 * 0xc + 0x90),pcVar2);
      iVar3 = *DAT_00255690;
      uVar1 = yy_conf_get_int(DAT_00255698,DAT_002556a4,0x1e);
      *(undefined4 *)(iVar3 + local_14 * 0xc + 0x98) = uVar1;
      uVar1 = yy_log_print(1,DAT_002556b4,DAT_002556b0,DAT_002556a8,0xd0,DAT_002556ac,
                           *(undefined4 *)(*DAT_00255690 + local_14 * 0xc + 0x98));
      break;
    case 1:
      iVar3 = *DAT_00255690;
      pcVar2 = (char *)yy_conf_get_str(DAT_00255698,DAT_002556b8,DAT_0025569c);
      strcpy((char *)(iVar3 + local_14 * 0xc + 0x90),pcVar2);
      iVar3 = *DAT_00255690;
      uVar1 = yy_conf_get_int(DAT_00255698,DAT_002556bc,0x1e);
      *(undefined4 *)(iVar3 + local_14 * 0xc + 0x98) = uVar1;
      uVar1 = yy_log_print(1,DAT_002556b4,DAT_002556b0,DAT_002556a8,0xdb,DAT_002556ac,
                           *(undefined4 *)(*DAT_00255690 + local_14 * 0xc + 0x98));
      break;
    case 2:
      iVar3 = *DAT_00255690;
      pcVar2 = (char *)yy_conf_get_str(DAT_00255698,DAT_002556c4,DAT_002556c0);
      strcpy((char *)(iVar3 + local_14 * 0xc + 0x90),pcVar2);
      iVar3 = *DAT_00255690;
      uVar1 = yy_conf_get_int(DAT_00255698,DAT_002556c8,0x28);
      *(undefined4 *)(iVar3 + local_14 * 0xc + 0x98) = uVar1;
      break;
    case 3:
      iVar3 = *DAT_00255690;
      pcVar2 = (char *)yy_conf_get_str(DAT_00255698,DAT_002556cc,DAT_0025569c);
      strcpy((char *)(iVar3 + local_14 * 0xc + 0x90),pcVar2);
      iVar3 = *DAT_00255690;
      uVar1 = yy_conf_get_int(DAT_00255698,DAT_002556d0,0x28);
      *(undefined4 *)(iVar3 + local_14 * 0xc + 0x98) = uVar1;
      uVar1 = yy_log_print(1,DAT_002556b4,DAT_002556b0,DAT_002556a8,0xf0,DAT_002556ac,
                           *(undefined4 *)(*DAT_00255690 + local_14 * 0xc + 0x98));
    }
  }
  return uVar1;
}



// ==== yy_rtsp_manager_restart @ 00256400

int yy_rtsp_manager_restart(void)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(*DAT_00256448 + 0xd8));
  *(undefined4 *)(*DAT_00256448 + 0xcc) = 1;
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)(*DAT_00256448 + 0xd8));
  return iVar1;
}



// ==== yy_rtsp_manager_th @ 00254e6c

/* yy_rtsp_manager_th(void*) */

undefined4 yy_rtsp_manager_th(void *param_1)

{
  void *pvVar1;
  int iVar2;
  undefined1 auStack_f4 [196];
  char acStack_30 [16];
  char acStack_20 [16];
  int local_10;
  uint local_c;
  
  prctl(0xf,DAT_002551e8);
  local_c = 0;
  pvVar1 = memset(acStack_20,0,0x10);
  do {
    while( true ) {
      while( true ) {
        if (*(int *)(*DAT_002551ec + 0xd0) == 0) {
          dW5(pvVar1);
          return 0;
        }
        iVar2 = yy_prompt_get_secret_mode_onoff();
        if (iVar2 == 0) break;
        if (local_c != 0) {
          dW5();
          local_c = 0;
        }
        pvVar1 = (void *)usleep(DAT_002551f0);
      }
      if ((*(int *)(*DAT_002551ec + 4) != 0) && (local_c != 0)) break;
LAB_00255014:
      if (*(int *)(*DAT_002551ec + 4) == 0) {
        if (local_c != 0) {
          dW5();
          local_c = (uint)(local_c == 0);
        }
      }
      else if (local_c == 0) {
        memset(auStack_f4,0,0xc4);
        pthread_mutex_lock((pthread_mutex_t *)(*DAT_002551ec + 0xd8));
        yy_rtsp_manager_update_setting(auStack_f4);
        pthread_mutex_unlock((pthread_mutex_t *)(*DAT_002551ec + 0xd8));
        iVar2 = TW5(auStack_f4);
        if (iVar2 == 0) {
          local_c = (uint)(local_c == 0);
          pthread_mutex_lock((pthread_mutex_t *)(*DAT_002551ec + 0xd8));
          strcpy(acStack_20,(char *)(*DAT_002551ec + 0x48));
          pthread_mutex_unlock((pthread_mutex_t *)(*DAT_002551ec + 0xd8));
        }
      }
      else {
        pthread_mutex_lock((pthread_mutex_t *)(*DAT_002551ec + 0xd8));
        memset(acStack_30,0,0x10);
        strcpy(acStack_30,(char *)(*DAT_002551ec + 0x48));
        pthread_mutex_unlock((pthread_mutex_t *)(*DAT_002551ec + 0xd8));
        iVar2 = strcmp(acStack_30,acStack_20);
        if (iVar2 != 0) {
          tW5(acStack_30);
          strcpy(acStack_20,acStack_30);
        }
      }
      pvVar1 = (void *)usleep(DAT_002551f0);
    }
    local_10 = 0;
    pthread_mutex_lock((pthread_mutex_t *)(*DAT_002551ec + 0xd8));
    if (*(int *)(*DAT_002551ec + 0xcc) != 0) {
      *(undefined4 *)(*DAT_002551ec + 0xcc) = 0;
      local_10 = 1;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(*DAT_002551ec + 0xd8));
    if (local_10 == 0) goto LAB_00255014;
    yy_log_print(1,DAT_00255200,DAT_002551fc,DAT_002551f4,0x6f,DAT_002551f8);
    dW5();
    memset(auStack_f4,0,0xc4);
    pthread_mutex_lock((pthread_mutex_t *)(*DAT_002551ec + 0xd8));
    yy_rtsp_manager_update_setting(auStack_f4);
    pthread_mutex_unlock((pthread_mutex_t *)(*DAT_002551ec + 0xd8));
    TW5(auStack_f4);
    pvVar1 = (void *)usleep(DAT_002551f0);
  } while( true );
}



// ==== yy_rtsp_manager_update_setting @ 00255db4

char * yy_rtsp_manager_update_setting(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 local_18;
  int local_14;
  undefined4 *local_10;
  int local_c;
  
  *param_1 = *(undefined4 *)(*DAT_00256028 + 0x88);
  strncpy((char *)(param_1 + 1),(char *)(*DAT_00256028 + 8),0x3f);
  pcVar1 = strncpy((char *)(param_1 + 0x11),(char *)(*DAT_00256028 + 0x48),0x3f);
  param_1[0x21] = 0;
  for (local_c = 0; local_c < *(int *)(*DAT_00256028 + 0x8c); local_c = local_c + 1) {
    iVar2 = yy_media_video_get_chn_enable(local_c);
    if (iVar2 == 0) {
      pcVar1 = (char *)0x0;
    }
    else {
      local_14 = 0;
      local_18 = 0;
      pcVar1 = (char *)yy_media_video_get_get_stream_status(local_c,&local_14,&local_18);
      if (local_14 != 0) {
        local_10 = param_1 + param_1[0x21] * 5 + 0x22;
        *local_10 = local_18;
        iVar2 = yy_rtsp_manager_video_enc_type_cvt
                          (*DAT_00256028 + local_c * 0xc + 0x90,local_10 + 1);
        if (iVar2 == 0) {
          local_10[2] = DAT_00256040;
          iVar2 = yy_rtsp_manager_audio_enc_type_cvt(*DAT_00256028 + 0xc4,local_10 + 3);
          if (iVar2 == 0) {
            local_10[4] = *(undefined4 *)(*DAT_00256028 + 0xc0);
            param_1[0x21] = param_1[0x21] + 1;
            pcVar1 = (char *)0x0;
          }
          else {
            pcVar1 = (char *)yy_log_print(4,DAT_0025603c,DAT_00256048,DAT_0025602c,DAT_00256044,
                                          DAT_00256030,local_c);
          }
        }
        else {
          pcVar1 = (char *)yy_log_print(4,DAT_0025603c,DAT_00256038,DAT_0025602c,DAT_00256034,
                                        DAT_00256030,local_c);
        }
      }
    }
  }
  return pcVar1;
}



// ==== yy_rtsp_manager_video_enc_type_cvt @ 00255bfc

undefined4 yy_rtsp_manager_video_enc_type_cvt(char *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = strcmp(param_1,DAT_00255ca8);
  if (iVar1 == 0) {
    *param_2 = 1;
  }
  else {
    iVar1 = strcmp(param_1,DAT_00255cac);
    if (iVar1 != 0) {
      yy_log_print(4,DAT_00255cbc,DAT_00255cb8,DAT_00255cb0,0x19c,DAT_00255cb4,param_1);
      return 0xffffffff;
    }
    *param_2 = 2;
  }
  return 0;
}



// ==== yy_rtsp_pack_request @ 0025f008

int yy_rtsp_pack_request(int param_1,char *param_2,size_t param_3)

{
  int iVar1;
  size_t __n;
  int local_14;
  size_t local_10;
  char *local_c;
  
  iVar1 = snprintf(param_2,param_3,DAT_0025f280,*(char **)(DAT_0025f27c + *(int *)(param_1 + 4) * 4)
                   ,(char *)(param_1 + 8),(char *)(param_1 + 0x408));
  if (iVar1 < (int)param_3) {
    local_c = param_2 + iVar1;
    local_10 = param_3 - iVar1;
    for (local_14 = 0; local_14 < 0x24; local_14 = local_14 + 1) {
      if (*(int *)(param_1 + (local_14 + 0x102) * 4 + 4) != 0) {
        iVar1 = snprintf(local_c,local_10,DAT_0025f28c,*(char **)(DAT_0025f288 + local_14 * 4),
                         *(char **)(param_1 + (local_14 + 0x102) * 4 + 4));
        if ((int)local_10 <= iVar1) {
          printf(DAT_0025f284);
          return 0;
        }
        local_c = local_c + iVar1;
        local_10 = local_10 - iVar1;
      }
    }
    if ((int)local_10 < 3) {
      printf(DAT_0025f284);
      iVar1 = 0;
    }
    else {
      memcpy(local_c,DAT_0025f290,2);
      local_10 = local_10 - 2;
      if (*(int *)(param_1 + 0x49c) != 0) {
        __n = strlen(*(char **)(param_1 + 0x49c));
        if ((int)local_10 < (int)__n) {
          printf(DAT_0025f284);
          return 0;
        }
        memcpy(local_c + 2,*(void **)(param_1 + 0x49c),__n);
        local_10 = local_10 - __n;
      }
      iVar1 = param_3 - local_10;
    }
  }
  else {
    printf(DAT_0025f284);
    iVar1 = 0;
  }
  return iVar1;
}



// ==== yy_rtsp_pack_response @ 0025f7f0

int yy_rtsp_pack_response(int param_1,char *param_2,size_t param_3)

{
  int iVar1;
  size_t __n;
  int local_14;
  size_t local_10;
  char *local_c;
  
  iVar1 = snprintf(param_2,param_3,DAT_0025fa5c,(char *)(param_1 + 0x408),*(int *)(param_1 + 4),
                   (char *)(param_1 + 8));
  if (iVar1 < (int)param_3) {
    local_c = param_2 + iVar1;
    local_10 = param_3 - iVar1;
    for (local_14 = 0; local_14 < 0x24; local_14 = local_14 + 1) {
      if (*(int *)(param_1 + (local_14 + 0x102) * 4 + 4) != 0) {
        iVar1 = snprintf(local_c,local_10,DAT_0025fa68,*(char **)(DAT_0025fa64 + local_14 * 4),
                         *(char **)(param_1 + (local_14 + 0x102) * 4 + 4));
        if ((int)local_10 <= iVar1) {
          printf(DAT_0025fa60);
          return 0;
        }
        local_c = local_c + iVar1;
        local_10 = local_10 - iVar1;
      }
    }
    if ((int)local_10 < 2) {
      printf(DAT_0025fa60);
      iVar1 = 0;
    }
    else {
      memcpy(local_c,DAT_0025fa6c,2);
      local_10 = local_10 - 2;
      if (*(int *)(param_1 + 0x49c) != 0) {
        __n = strlen(*(char **)(param_1 + 0x49c));
        if ((int)local_10 < (int)__n) {
          printf(DAT_0025fa60);
          return 0;
        }
        memcpy(local_c + 2,*(void **)(param_1 + 0x49c),__n);
        local_10 = local_10 - __n;
      }
      iVar1 = param_3 - local_10;
    }
  }
  else {
    printf(DAT_0025fa60);
    iVar1 = 0;
  }
  return iVar1;
}



// ==== yy_rtsp_pack_transport @ 002601f4

int yy_rtsp_pack_transport(int *param_1,char *param_2,int param_3)

{
  char acStack_9c [128];
  char *local_1c;
  size_t local_18;
  char *local_14;
  char *local_10;
  int local_c;
  
  if (*param_1 == 1) {
    local_14 = DAT_00260450;
  }
  else {
    local_14 = DAT_00260454;
  }
  local_10 = param_2;
  local_c = param_3;
  local_18 = strlen(local_14);
  if ((int)local_18 < local_c) {
    strcpy(local_10,local_14);
    local_10 = local_10 + local_18;
    local_c = local_c - local_18;
    if (param_1[1] == 1) {
      local_1c = DAT_00260458;
    }
    else {
      local_1c = DAT_0026045c;
    }
    local_18 = strlen(local_1c);
    if ((int)local_18 < local_c) {
      strcpy(local_10,local_1c);
      local_10 = local_10 + local_18;
      local_c = local_c - local_18;
      if (*param_1 == 1) {
        snprintf(acStack_9c,0x80,DAT_00260460,param_1[2],param_1[3],param_1[4],param_1[5]);
        local_18 = strlen(acStack_9c);
        if (local_c <= (int)local_18) {
          return 0;
        }
        strcpy(local_10,acStack_9c);
        local_c = local_c - local_18;
      }
      else {
        snprintf(acStack_9c,0x80,DAT_00260464,param_1[6],param_1[7]);
        local_18 = strlen(acStack_9c);
        if (local_c <= (int)local_18) {
          return 0;
        }
        strcpy(local_10,acStack_9c);
        local_c = local_c - local_18;
      }
      param_3 = param_3 - local_c;
    }
    else {
      param_3 = 0;
    }
  }
  else {
    param_3 = 0;
  }
  return param_3;
}



// ==== yy_rtsp_print_msg @ 0025ff68

undefined4 yy_rtsp_print_msg(void)

{
  return 0;
}



// ==== yy_rtsp_server_accept_client @ 0025a2d0

undefined4 yy_rtsp_server_accept_client(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00257f7c();
  iVar1 = yy_tcp_server_accept(*(undefined4 *)(iVar1 + 0x18));
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    yy_fd_set_nonblocking(iVar1);
    uVar2 = yy_rtsp_server_create_client(iVar1);
  }
  return uVar2;
}



// ==== yy_rtsp_server_create_client @ 002589f4

undefined4 yy_rtsp_server_create_client(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *__s;
  undefined4 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined4 *)FUN_00257f7c();
  __s = malloc(DAT_00258ac8);
  if (__s == (undefined4 *)0x0) {
    puts(DAT_00258acc);
    uVar2 = 0xffffffff;
  }
  else {
    memset(__s,0,DAT_00258ac8);
    yy_byte_array_buf_init(__s + 0x99,0,0x10000,1);
    yy_byte_array_buf_init(__s + 0x8d,0,0x10000,1);
    __s[0x1d0] = param_1;
    uVar3 = get_monotonic_time_ms();
    *(undefined8 *)(__s + 0x1d2) = uVar3;
    *__s = *puVar1;
    *puVar1 = __s;
    uVar2 = 0;
  }
  return uVar2;
}



// ==== yy_rtsp_server_get_sdp @ 00258d9c

undefined4 yy_rtsp_server_get_sdp(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined2 local_144;
  undefined4 local_13c;
  undefined1 local_138;
  undefined4 local_134;
  undefined1 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined1 auStack_120 [64];
  size_t local_e0;
  undefined1 auStack_dc [64];
  size_t local_9c;
  undefined1 auStack_98 [32];
  size_t local_78;
  undefined4 local_60;
  undefined4 uStack_5c;
  int local_54;
  int local_50;
  byte local_4a;
  byte local_49;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_30 = FUN_00257f7c();
  local_34 = (undefined4 *)(local_30 + 0x1c + param_1 * 0x1c);
  local_14 = 0;
  local_38 = (*(code *)local_34[4])(*local_34);
  if (local_38 < 0) {
    puts(DAT_00259530);
    return 0xffffffff;
  }
  local_50 = 0;
  local_54 = 0;
  local_60 = 0;
  uStack_5c = 0;
  local_14 = (*(code *)local_34[2])(local_38,*local_34,0,&local_50,&local_54,&local_60,1);
  if (local_14 == 0) {
    local_3c = (*(code *)local_34[1])(*local_34,0);
    local_40 = (*(code *)local_34[1])(*local_34,1);
    local_44 = (*(code *)local_34[3])(*local_34,0);
    local_48 = (*(code *)local_34[3])(*local_34,1);
    local_18 = -1;
    local_1c = -1;
    local_20 = -1;
    local_24 = -1;
    local_28 = -1;
    local_2c = 0;
    memset(&local_14c,0,0xec);
    if (local_44 == 1) {
      for (local_2c = 0; local_2c < local_54 + -5; local_2c = local_2c + 1) {
        if (((*(char *)(local_50 + local_2c) == '\0') &&
            (*(char *)(local_50 + local_2c + 1) == '\0')) &&
           (*(char *)(local_50 + local_2c + 2) == '\x01')) {
          local_49 = *(byte *)(local_50 + local_2c + 3) & 0x1f;
          if (local_49 == 7) {
            local_18 = local_2c;
          }
          else if (local_49 == 8) {
            local_1c = local_2c;
          }
          else if ((0 < local_18) && (0 < local_1c)) {
            local_20 = local_2c;
            break;
          }
        }
      }
      printf(DAT_00259538,local_18,local_1c,local_20);
      if (((-1 < local_18) && (-1 < local_1c)) && (-1 < local_20)) goto LAB_00259278;
    }
    else if (local_44 == 2) {
      for (local_2c = 0; local_2c < local_54 + -5; local_2c = local_2c + 1) {
        if (((*(char *)(local_50 + local_2c) == '\0') &&
            (*(char *)(local_50 + local_2c + 1) == '\0')) &&
           (*(char *)(local_50 + local_2c + 2) == '\x01')) {
          local_4a = *(byte *)(local_50 + local_2c + 3) >> 1 & 0x3f;
          if (local_4a == 0x20) {
            local_24 = local_2c;
          }
          else if (local_4a == 0x21) {
            local_18 = local_2c;
          }
          else if (local_4a == 0x22) {
            local_1c = local_2c;
          }
          else if (local_4a == 0x27) {
            local_28 = local_2c;
          }
          else if (local_4a == 0x13) {
            local_20 = local_2c;
            break;
          }
        }
      }
      printf(DAT_0025953c,local_24,local_18,local_1c,local_28,local_20);
      if (((-1 < local_24) && (-1 < local_18)) &&
         ((-1 < local_1c && ((-1 < local_28 || (-1 < local_20)))))) {
        if ((local_28 != -1) && (local_28 < local_20)) {
          local_20 = local_28;
        }
LAB_00259278:
        if (local_48 == 4) {
          local_134 = DAT_00259544;
        }
        else if (local_48 == 6) {
          local_134 = *DAT_00259548;
          local_130 = (undefined1)DAT_00259548[1];
        }
        else if (local_48 == 7) {
          local_134 = *DAT_0025954c;
          local_130 = (undefined1)DAT_0025954c[1];
        }
        else {
          printf(DAT_00259550,local_48);
        }
        local_128 = local_40;
        local_124 = 1;
        local_14c = *DAT_00259554;
        uStack_148 = DAT_00259554[1];
        local_144 = (undefined2)DAT_00259554[2];
        if (local_44 == 1) {
          local_13c = *DAT_00259558;
          local_138 = (undefined1)DAT_00259558[1];
          local_e0 = (local_1c - local_18) - 3;
          memcpy(auStack_120,(void *)(local_50 + local_18 + 3),local_e0);
          local_78 = (local_20 - local_1c) - 3;
          memcpy(auStack_98,(void *)(local_50 + local_1c + 3),local_78);
        }
        else if (local_44 == 2) {
          local_13c = *DAT_0025955c;
          local_138 = (undefined1)DAT_0025955c[1];
          local_e0 = (local_1c - local_18) - 3;
          memcpy(auStack_120,(void *)(local_50 + local_18 + 3),local_e0);
          local_78 = (local_20 - local_1c) - 3;
          memcpy(auStack_98,(void *)(local_50 + local_1c + 3),local_78);
          local_9c = (local_18 - local_24) - 3;
          memcpy(auStack_dc,(void *)(local_50 + local_24 + 3),local_9c);
        }
        else if (local_44 == 3) {
          local_13c = *DAT_00259560;
          local_138 = (undefined1)DAT_00259560[1];
        }
        else {
          printf(DAT_00259564,local_44);
        }
        local_12c = local_3c;
        (*(code *)local_34[5])(local_38);
        uVar1 = yy_sdp_encode(&local_14c,param_2,param_3);
        return uVar1;
      }
    }
    else {
      if (local_44 == 3) goto LAB_00259278;
      printf(DAT_00259540,local_44);
    }
  }
  else {
    puts(DAT_00259534);
  }
  local_14 = 0xffffffff;
  (*(code *)local_34[5])(local_38);
  return local_14;
}



// ==== yy_rtsp_server_get_url @ 0025b3ac

undefined4 yy_rtsp_server_get_url(int param_1,char *param_2,size_t *param_3)

{
  undefined4 uVar1;
  char acStack_80 [32];
  undefined4 local_60;
  char acStack_5c [64];
  size_t local_1c;
  int local_18;
  int local_14;
  
  if ((param_1 < 0) || (4 < param_1)) {
    printf(DAT_0025b5a0,param_1,5);
    uVar1 = 0xffffffff;
  }
  else if ((param_2 == (char *)0x0) || (param_3 == (size_t *)0x0)) {
    printf(DAT_0025b5a4,param_2,param_3);
    uVar1 = 0xffffffff;
  }
  else {
    local_14 = FUN_00257f7c();
    if (*(int *)(local_14 + param_1 * 0x1c + 0x34) == 0) {
      printf(DAT_0025b5a8,param_1);
      uVar1 = 0xffffffff;
    }
    else {
      memset(acStack_5c,0,0x40);
      local_60 = 0x40;
      (**(code **)(local_14 + param_1 * 0x1c + 0x34))
                (*(undefined4 *)(local_14 + param_1 * 0x1c + 0x1c),acStack_5c,&local_60);
      memset(acStack_80,0,0x20);
      local_18 = yy_get_my_ip(DAT_0025b5ac,acStack_80);
      if (local_18 == 0) {
        local_1c = snprintf(param_2,*param_3,DAT_0025b5b4,acStack_80,*(int *)(local_14 + 0xa8),
                            acStack_5c);
        if ((int)local_1c < (int)*param_3) {
          *param_3 = local_1c;
          uVar1 = 0;
        }
        else {
          puts(DAT_0025b5b8);
          uVar1 = 0xffffffff;
        }
      }
      else {
        puts(DAT_0025b5b0);
        uVar1 = 0xffffffff;
      }
    }
  }
  return uVar1;
}



// ==== yy_rtsp_server_handle_describe @ 00259708

undefined4
yy_rtsp_server_handle_describe(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char acStack_14c0 [8];
  undefined1 auStack_14b8 [4096];
  undefined1 auStack_4b8 [4];
  undefined4 local_4b4;
  undefined2 local_4b0;
  undefined1 local_4ae;
  undefined4 local_b0;
  undefined4 local_7c;
  char *local_3c;
  undefined4 local_34;
  undefined1 *local_1c;
  int local_10;
  int local_c;
  
  puts(DAT_002598fc);
  memset(auStack_4b8,0,DAT_00259900);
  local_c = FUN_00259568(param_1 + 8);
  if (local_c == 5) {
    printf(DAT_00259904,(char *)(param_1 + 8));
  }
  else {
    local_b0 = DAT_00259908;
    local_7c = *(undefined4 *)(param_1 + 0x43c);
    local_4b4 = 200;
    local_4b0 = (undefined2)*DAT_0025990c;
    local_4ae = (undefined1)((uint)*DAT_0025990c >> 0x10);
    local_10 = 0;
    local_10 = yy_rtsp_server_get_sdp(local_c,auStack_14b8,0x1000);
    if (-1 < local_10) {
      auStack_14b8[local_10] = 0;
      sprintf(acStack_14c0,DAT_00259914,local_10);
      local_3c = acStack_14c0;
      local_34 = DAT_00259918;
      local_1c = auStack_14b8;
      uVar1 = yy_rtsp_pack_response(auStack_4b8,param_2,param_3);
      return uVar1;
    }
    puts(DAT_00259910);
  }
  FUN_00258058(param_4,400,DAT_0025991c);
  return 0;
}



// ==== yy_rtsp_server_handle_msg @ 0025a338

int yy_rtsp_server_handle_msg(int param_1,int *param_2)

{
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  
  local_c = 0;
  local_1c = 0;
  local_14 = param_1;
  local_18 = yy_byte_array_buf_write_ptr_lock(param_1 + 0x264,&local_1c);
  if (local_18 < 1) {
    yy_byte_array_buf_write_ptr_unlock(local_14 + 0x264,0);
    puts(DAT_0025a4e0);
    local_c = -1;
  }
  else {
    local_10 = 0;
    if (*param_2 == 1) {
      yy_rtsp_print_msg(param_2);
      local_c = FUN_002588c8(param_2,local_14);
      if (-1 < local_c) {
        switch(param_2[1]) {
        case 0:
          local_10 = yy_rtsp_server_handle_options(param_2,local_1c,local_18);
          break;
        case 1:
          local_10 = yy_rtsp_server_handle_play(param_2,local_1c,local_18,local_14);
          break;
        case 2:
          local_10 = yy_rtsp_server_handle_setup(param_2,local_1c,local_18,local_14);
          break;
        case 3:
          local_10 = yy_rtsp_server_handle_teardown(param_2,local_1c,local_18,local_14);
          break;
        case 4:
          local_10 = yy_rtsp_server_handle_describe(param_2,local_1c,local_18,local_14);
          break;
        default:
          puts(DAT_0025a4e4);
          yy_rtsp_print_msg(param_2);
        }
      }
    }
    yy_byte_array_buf_write_ptr_unlock(local_14 + 0x264,local_10);
  }
  return local_c;
}



// ==== yy_rtsp_server_handle_options @ 00258cc4

undefined4 yy_rtsp_server_handle_options(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_4b0 [4];
  undefined4 local_4ac;
  undefined2 local_4a8;
  undefined1 local_4a6;
  undefined4 local_a8;
  undefined4 local_74;
  undefined4 local_58;
  undefined4 local_34;
  
  puts(DAT_00258d84);
  memset(auStack_4b0,0,DAT_00258d88);
  local_4ac = 200;
  local_4a8 = (undefined2)*DAT_00258d8c;
  local_4a6 = (undefined1)((uint)*DAT_00258d8c >> 0x10);
  local_a8 = DAT_00258d90;
  local_74 = *(undefined4 *)(param_1 + 0x43c);
  local_58 = DAT_00258d94;
  local_34 = DAT_00258d98;
  uVar1 = yy_rtsp_pack_response(auStack_4b0,param_2,param_3);
  return uVar1;
}



// ==== yy_rtsp_server_handle_play @ 00259ef4

undefined4 yy_rtsp_server_handle_play(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_58c;
  char acStack_588 [64];
  char acStack_548 [128];
  undefined1 auStack_4c8 [4];
  undefined4 local_4c4;
  undefined2 local_4c0;
  undefined1 local_4be;
  undefined4 local_c0;
  undefined4 local_a4;
  undefined4 local_8c;
  undefined4 local_4c;
  char *local_38;
  uint local_20;
  ushort local_1a;
  int local_18;
  int local_14;
  
  local_14 = FUN_00257f7c();
  puts(DAT_0025a170);
  if ((*(int *)(param_1 + 0x494) == 0) ||
     (iVar1 = strcmp(*(char **)(param_1 + 0x494),(char *)(param_4 + 0x16)), iVar1 != 0)) {
    puts(DAT_0025a174);
  }
  else {
    local_18 = FUN_00259568(param_1 + 8);
    if (local_18 != 5) {
      iVar1 = rand();
      local_1a = (ushort)iVar1;
      local_20 = rand();
      yy_rtp_server_start(*(undefined4 *)(param_4 + 0x230),local_1a,local_20);
      memset(auStack_4c8,0,DAT_0025a17c);
      local_c0 = DAT_0025a180;
      local_8c = *(undefined4 *)(param_1 + 0x43c);
      local_4c4 = 200;
      local_4c0 = (undefined2)*DAT_0025a184;
      local_4be = (undefined1)((uint)*DAT_0025a184 >> 0x10);
      memset(acStack_548,0,0x80);
      memset(acStack_588,0,0x40);
      local_58c = 0x40;
      (**(code **)(local_14 + local_18 * 0x1c + 0x34))
                (*(undefined4 *)(local_14 + local_18 * 0x1c + 0x1c),acStack_588,&local_58c);
      snprintf(acStack_548,0x80,DAT_0025a188,acStack_588,(uint)local_1a,local_20);
      local_a4 = *(undefined4 *)(param_1 + 0x424);
      local_38 = acStack_548;
      local_4c = DAT_0025a18c;
      uVar2 = FUN_00257fe4(auStack_4c8,param_4);
      return uVar2;
    }
    printf(DAT_0025a178,(char *)(param_1 + 8));
  }
  FUN_00258058(param_4,400,DAT_0025a190);
  return 0;
}



// ==== yy_rtsp_server_handle_setup @ 00259988

undefined4
yy_rtsp_server_handle_setup(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_58c;
  undefined4 local_588;
  undefined4 local_584;
  undefined4 local_580;
  int *local_57c;
  int local_578;
  undefined4 local_574;
  undefined1 auStack_570 [4];
  undefined4 local_56c;
  undefined2 local_568;
  undefined1 local_566;
  undefined4 local_168;
  undefined4 local_134;
  undefined4 local_f4;
  int local_dc;
  undefined1 *local_d8;
  undefined1 auStack_c8 [128];
  int local_48;
  int local_44;
  uint local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  uint local_28;
  int *local_24;
  int local_20;
  char *local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  puts(DAT_00259ec0);
  local_14 = FUN_00257f7c();
  local_18 = FUN_00259568(param_1 + 8);
  if (local_18 == 5) {
    printf(DAT_00259ec4,(char *)(param_1 + 8));
  }
  else {
    local_1c = strstr((char *)(param_1 + 8),DAT_00259ec8);
    if (local_1c == (char *)0x0) {
      printf(DAT_00259ecc,(char *)(param_1 + 8));
    }
    else {
      local_20 = sscanf(local_1c,DAT_00259ed0,&local_28);
      if (((local_20 == 1) && (*(int *)(local_14 + local_18 * 0x1c + 0x2c) != 0)) &&
         ((local_28 == 0 || (local_28 == 1)))) {
        if (*(int *)(param_1 + 0x498) == 0) {
          puts(DAT_00259ed8);
        }
        else {
          memset(&local_48,0,0x20);
          yy_rtsp_unpack_transport(&local_48,*(undefined4 *)(param_1 + 0x498));
          if ((local_44 == 1) || (local_44 == 2)) {
            if (local_48 == 2) {
              if (local_2c != local_30 + 1) goto LAB_00259ea0;
            }
            else if (((local_48 != 1) || ((local_40 & 1) != 0)) || (local_3c != local_40 + 1))
            goto LAB_00259ea0;
            local_24 = (int *)(param_4 + 4);
            if (*(int *)(param_1 + 0x494) == 0) {
              if (*(int *)(param_4 + 0x10) == 0) {
                yy_rtsp_session_create(local_24,local_48,param_4 + 0x234,param_4 + 0x264);
                local_24[2] = local_18;
                yy_sock_getpeername(*(undefined4 *)(param_4 + 0x740),(int)local_24 + 0x32,0x40);
                local_57c = local_24;
                local_578 = local_14 + local_18 * 0x1c + 0x1c;
                local_574 = DAT_00259edc;
                uVar1 = yy_rtp_server_create(&local_57c);
                *(undefined4 *)(param_4 + 0x230) = uVar1;
LAB_00259c68:
                if (local_28 == 0) {
                  local_c = 0;
                  local_10 = 1;
                }
                else {
                  local_c = 2;
                  local_10 = 3;
                }
                if (local_48 == 1) {
                  yy_udp_continuous_bind(&local_584,&local_58c);
                  yy_fd_set_nonblocking(local_58c);
                  yy_fd_set_nonblocking(local_588);
                  yy_rtsp_session_set_fd(local_24,local_c,local_58c);
                  yy_rtsp_session_set_fd(local_24,local_10,local_588);
                  yy_rtsp_session_set_cli_port(local_24,local_c,local_40);
                  yy_rtsp_session_set_cli_port(local_24,local_10,local_3c);
                  yy_rtsp_session_set_svr_port(local_24,local_c,local_584);
                  yy_rtsp_session_set_svr_port(local_24,local_10,local_580);
                  yy_rtsp_session_init_buffer(local_24,local_c);
                  yy_rtsp_session_init_buffer(local_24,local_10);
                  local_38 = local_584;
                  local_34 = local_580;
                }
                else {
                  yy_rtsp_session_set_interleaved(local_24,local_c,local_30);
                  yy_rtsp_session_set_interleaved(local_24,local_10,local_2c);
                }
                local_24[1] = local_24[1] | 1 << (local_28 & 0xff);
                yy_rtsp_pack_transport(&local_48,auStack_c8,0x80);
                memset(auStack_570,0,DAT_00259ee0);
                local_168 = DAT_00259ee4;
                local_134 = *(undefined4 *)(param_1 + 0x43c);
                local_56c = 200;
                local_568 = (undefined2)*DAT_00259ee8;
                local_566 = (undefined1)((uint)*DAT_00259ee8 >> 0x10);
                local_d8 = auStack_c8;
                local_dc = (int)local_24 + 0x12;
                local_f4 = DAT_00259eec;
                uVar1 = FUN_00257fe4(auStack_570,param_4);
                return uVar1;
              }
            }
            else {
              iVar2 = strcmp((char *)(param_4 + 0x16),*(char **)(param_1 + 0x494));
              if ((iVar2 == 0) && (local_48 == *local_24)) goto LAB_00259c68;
            }
          }
        }
      }
      else {
        printf(DAT_00259ed4,(char *)(param_1 + 8));
      }
    }
  }
LAB_00259ea0:
  FUN_00258058(param_4,400,DAT_00259ef0);
  return 0;
}



// ==== yy_rtsp_server_handle_teardown @ 0025a194

undefined4
yy_rtsp_server_handle_teardown(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_4b0 [4];
  undefined4 local_4ac;
  undefined2 local_4a8;
  undefined1 local_4a6;
  undefined4 local_a8;
  undefined4 local_74;
  undefined4 local_34;
  
  puts(DAT_0025a2b8);
  iVar1 = 0;
  if (((*(int *)(param_1 + 0x494) == 0) || (iVar1 = 0, *(char *)(param_4 + 0x16) == '\0')) ||
     (iVar1 = strcmp(*(char **)(param_1 + 0x494),(char *)(param_4 + 0x16)), iVar1 != 0)) {
    FUN_00258058(param_4,400,DAT_0025a2cc,iVar1,param_4,param_3,param_2);
    uVar2 = 0;
  }
  else {
    *(undefined1 *)(param_4 + 0x750) = 1;
    memset(auStack_4b0,0,DAT_0025a2bc);
    local_a8 = DAT_0025a2c0;
    local_74 = *(undefined4 *)(param_1 + 0x43c);
    local_4ac = 200;
    local_4a8 = (undefined2)*DAT_0025a2c4;
    local_4a6 = (undefined1)((uint)*DAT_0025a2c4 >> 0x10);
    local_34 = DAT_0025a2c8;
    uVar2 = FUN_00257fe4(auStack_4b0,param_4);
  }
  return uVar2;
}



// ==== yy_rtsp_server_proc @ 0025a734

undefined4 yy_rtsp_server_proc(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined1 auStack_160 [16];
  timeval local_150;
  int local_148;
  fd_set fStack_144;
  fd_set fStack_c4;
  int *local_44;
  undefined4 *local_40;
  ssize_t local_3c;
  int local_38;
  int *local_34;
  undefined4 *local_30;
  fd_set *local_2c;
  fd_set *local_28;
  undefined4 *local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  uint local_10;
  uint local_c;
  
  prctl(0xf,DAT_0025ae38);
  local_24 = (undefined4 *)FUN_00257f7c();
  uVar1 = yy_tcp_server_create(local_24[0x2a]);
  local_24[6] = uVar1;
  if (-1 < (int)local_24[6]) {
    yy_fd_set_nonblocking(local_24[6]);
LAB_0025ae00:
    do {
      do {
        if (local_24[5] != 0) {
          close(local_24[6]);
          puts(DAT_0025ae44);
          return 0;
        }
        local_28 = &fStack_c4;
        for (local_c = 0; local_c < 0x20; local_c = local_c + 1) {
          fStack_c4.fds_bits[local_c] = 0;
        }
        local_2c = &fStack_144;
        for (local_10 = 0; local_10 < 0x20; local_10 = local_10 + 1) {
          fStack_144.fds_bits[local_10] = 0;
        }
        fStack_c4.fds_bits[(uint)local_24[6] >> 5] =
             fStack_c4.fds_bits[(uint)local_24[6] >> 5] | 1 << (local_24[6] & 0x1f);
        local_148 = local_24[6];
        uVar4 = get_monotonic_time_ms();
        *(undefined8 *)(local_24 + 0x2c) = uVar4;
        FUN_0025a6b4(&fStack_c4,local_24[2],&local_148);
        local_14 = (undefined4 *)*local_24;
        while (local_14 != (undefined4 *)0x0) {
          local_30 = (undefined4 *)*local_14;
          if (((local_24[0x2d] ==
                local_14[0x1d3] + (uint)((uint)local_24[0x2c] < (uint)local_14[0x1d2]) &&
                (uint)(local_24[0x2c] - local_14[0x1d2]) <= DAT_0025ae3c) && (local_24[0x4e] == 0))
             && (*(char *)(local_14 + 0x1d4) == '\0')) {
            FUN_0025a6b4(&fStack_c4,local_14[0x1d0],&local_148);
            iVar2 = yy_byte_array_buf_data_len(local_14 + 0x99);
            if (0 < iVar2) {
              FUN_0025a6b4(&fStack_144,local_14[0x1d0],&local_148);
            }
            local_34 = local_14 + 1;
            if ((local_14[4] != 0) && (*local_34 == 1)) {
              for (local_18 = 0; local_18 < 4; local_18 = local_18 + 1) {
                FUN_0025a6b4(&fStack_c4,local_34[local_18 * 0x1b + 0x1f],&local_148);
                iVar2 = yy_byte_array_buf_data_len(local_34 + local_18 * 0x1b + 0x2e);
                if (0 < iVar2) {
                  FUN_0025a6b4(&fStack_144,local_34[local_18 * 0x1b + 0x1f],&local_148);
                }
              }
            }
            local_14 = local_30;
          }
          else {
            yy_rtsp_server_remove_client(local_14);
            local_14 = local_30;
          }
        }
        local_24[0x4e] = 0;
        local_150.tv_sec = 1;
        local_150.tv_usec = 0;
        local_38 = select(local_148 + 1,&fStack_c4,&fStack_144,(fd_set *)0x0,&local_150);
      } while (local_38 == 0);
      if (-1 < local_38) {
        if ((fStack_c4.fds_bits[(uint)local_24[6] >> 5] >> (local_24[6] & 0x1f) & 1U) != 0) {
          yy_rtsp_server_accept_client();
        }
        if ((fStack_c4.fds_bits[(uint)local_24[2] >> 5] >> (local_24[2] & 0x1f) & 1U) != 0) {
          local_3c = read(local_24[2],auStack_160,0x10);
          for (local_1c = 0; local_1c < local_3c; local_1c = local_1c + 1) {
            FUN_00259938(auStack_160[local_1c]);
          }
        }
        local_14 = (undefined4 *)*local_24;
LAB_0025adf4:
        do {
          if (local_14 == (undefined4 *)0x0) goto LAB_0025ae00;
          local_40 = (undefined4 *)*local_14;
          if ((0 < (int)local_14[0x1d0]) &&
             ((fStack_c4.fds_bits[(uint)local_14[0x1d0] >> 5] >> (local_14[0x1d0] & 0x1f) & 1U) != 0
             )) {
            local_38 = yy_rtsp_server_recv_data(local_14);
            if (local_38 < 1) {
              yy_rtsp_server_remove_client(local_14);
              local_14 = local_40;
              goto LAB_0025adf4;
            }
            uVar1 = local_24[0x2d];
            local_14[0x1d2] = local_24[0x2c];
            local_14[0x1d3] = uVar1;
          }
          if ((0 < (int)local_14[0x1d0]) &&
             ((fStack_144.fds_bits[(uint)local_14[0x1d0] >> 5] >> (local_14[0x1d0] & 0x1f) & 1U) !=
              0)) {
            yy_rtsp_server_send_data(local_14);
          }
          local_44 = local_14 + 1;
          if ((local_14[4] != 0) && (local_14[1] == 1)) {
            for (local_20 = 0; local_20 < 4; local_20 = local_20 + 1) {
              if ((fStack_c4.fds_bits[(uint)local_44[local_20 * 0x1b + 0x1f] >> 5] >>
                   (local_44[local_20 * 0x1b + 0x1f] & 0x1fU) & 1U) != 0) {
                yy_rtp_server_recv_data(local_14[0x8c],local_20);
              }
              if ((fStack_144.fds_bits[(uint)local_44[local_20 * 0x1b + 0x1f] >> 5] >>
                   (local_44[local_20 * 0x1b + 0x1f] & 0x1fU) & 1U) != 0) {
                yy_rtp_server_send_data(local_14[0x8c],local_20);
              }
            }
          }
          local_14 = local_40;
        } while( true );
      }
      piVar3 = __errno_location();
    } while (*piVar3 == 4);
    piVar3 = __errno_location();
    printf(DAT_0025ae40,*piVar3);
    usleep(1000);
  }
  return 0;
}



// ==== yy_rtsp_server_recv_data @ 0025a524

int yy_rtsp_server_recv_data(int param_1)

{
  undefined4 local_14;
  int local_10;
  int local_c;
  
  local_c = 0;
  local_14 = 0;
  local_10 = yy_byte_array_buf_write_ptr_lock(param_1 + 0x234,&local_14);
  if (0 < local_10) {
    local_c = yy_sock_read(*(undefined4 *)(param_1 + 0x740),local_14,local_10);
    if (0 < local_c) {
      yy_byte_array_buf_widx_advance(param_1 + 0x234,local_c);
      yy_rtsp_common_parse_data(param_1,DAT_0025a5f8,DAT_0025a5f4,param_1 + 0x234,param_1 + 0x294);
    }
  }
  yy_byte_array_buf_write_ptr_unlock(param_1 + 0x234,0);
  return local_c;
}



// ==== yy_rtsp_server_register_stream_src @ 0025b188

int yy_rtsp_server_register_stream_src(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int local_10;
  int local_c;
  
  local_10 = 0;
  if ((((param_1[2] == 0) || (param_1[1] == 0)) || (param_1[4] == 0)) ||
     ((param_1[5] == 0 || (param_1[3] == 0)))) {
    puts(DAT_0025b300);
    local_10 = -1;
  }
  else {
    iVar1 = FUN_00257f7c();
    for (local_c = 0; local_c < 5; local_c = local_c + 1) {
      if (*(int *)(iVar1 + local_c * 0x1c + 0x2c) == 0) {
        iVar4 = iVar1 + local_c * 0x1c;
        uVar2 = param_1[1];
        uVar3 = param_1[2];
        uVar5 = param_1[3];
        *(undefined4 *)(iVar4 + 0x1c) = *param_1;
        *(undefined4 *)(iVar4 + 0x20) = uVar2;
        *(undefined4 *)(iVar4 + 0x24) = uVar3;
        *(undefined4 *)(iVar4 + 0x28) = uVar5;
        uVar2 = param_1[5];
        uVar3 = param_1[6];
        *(undefined4 *)(iVar4 + 0x2c) = param_1[4];
        *(undefined4 *)(iVar4 + 0x30) = uVar2;
        *(undefined4 *)(iVar4 + 0x34) = uVar3;
        if (*(int *)(iVar1 + local_c * 0x1c + 0x34) == 0) {
          *(undefined4 *)(iVar1 + local_c * 0x1c + 0x34) = DAT_0025b304;
        }
        return local_c;
      }
    }
  }
  return local_10;
}



// ==== yy_rtsp_server_remove_client @ 00258ad0

undefined4 yy_rtsp_server_remove_client(int *param_1)

{
  int *piVar1;
  int *local_10;
  int local_c;
  
  puts(DAT_00258cc0);
  if (0 < param_1[0x1d0]) {
    close(param_1[0x1d0]);
    param_1[0x1d0] = -1;
  }
  if (param_1[0x8c] != 0) {
    yy_rtp_server_destroy(param_1[0x8c]);
  }
  piVar1 = param_1 + 1;
  if (*piVar1 == 1) {
    for (local_c = 0; local_c < 4; local_c = local_c + 1) {
      if (0 < piVar1[local_c * 0x1b + 0x1f]) {
        close(piVar1[local_c * 0x1b + 0x1f]);
      }
      yy_byte_array_buf_destroy(piVar1 + local_c * 0x1b + 0x22);
      yy_byte_array_buf_destroy(piVar1 + local_c * 0x1b + 0x2e);
    }
  }
  piVar1 = (int *)FUN_00257f7c();
  local_10 = (int *)*piVar1;
  if (local_10 == param_1) {
    *piVar1 = *local_10;
  }
  else {
    for (; *local_10 != 0; local_10 = (int *)*local_10) {
      if ((int *)*local_10 == param_1) {
        *local_10 = *param_1;
        break;
      }
    }
  }
  yy_byte_array_buf_destroy(param_1 + 0x8d);
  yy_byte_array_buf_destroy(param_1 + 0x99);
  free(param_1);
  return 0;
}



// ==== yy_rtsp_server_send_data @ 0025a5fc

int yy_rtsp_server_send_data(int param_1)

{
  undefined4 local_14;
  int local_10;
  int local_c;
  
  local_c = 0;
  local_14 = 0;
  local_10 = yy_byte_array_buf_read_ptr_lock(param_1 + 0x264,&local_14);
  if (0 < local_10) {
    local_c = yy_sock_write(*(undefined4 *)(param_1 + 0x740),local_14,local_10);
    if (0 < local_c) {
      yy_byte_array_buf_ridx_advance(param_1 + 0x264,local_c);
      yy_byte_array_buf_trim(param_1 + 0x264);
    }
  }
  yy_byte_array_buf_read_ptr_unlock(param_1 + 0x264,0);
  return local_c;
}



// ==== yy_rtsp_server_set_password @ 0025b308

undefined4 yy_rtsp_server_set_password(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == (char *)0x0) {
    puts(DAT_0025b3a4);
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_00257f7c();
    if (*(int *)(iVar1 + 0x10) == 0) {
      puts(DAT_0025b3a8);
      uVar2 = 0xffffffff;
    }
    else {
      memset((void *)(iVar1 + 0xf8),0,0x40);
      strncpy((char *)(iVar1 + 0xf8),param_1,0x3f);
      FUN_00257f9c(1);
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ==== yy_rtsp_server_set_url @ 0025b5bc

undefined4 yy_rtsp_server_set_url(int param_1,void *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 < 0) || (4 < param_1)) {
    printf(DAT_0025b6a0,param_1,5);
    uVar2 = 0xffffffff;
  }
  else if (param_2 == (void *)0x0) {
    iVar1 = FUN_00257f7c();
    if (*(int *)(iVar1 + param_1 * 0x1c + 0x34) == 0) {
      printf(DAT_0025b6a8,param_1);
      uVar2 = 0xffffffff;
    }
    else {
      *(undefined4 *)(iVar1 + param_1 * 0x1c + 0x34) = 0;
      uVar2 = 0;
    }
  }
  else {
    printf(DAT_0025b6a4,param_2);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



// ==== yy_rtsp_server_start @ 0025ae48

undefined4 yy_rtsp_server_start(int param_1,char *param_2,char *param_3)

{
  uint __seed;
  int iVar1;
  undefined4 uVar2;
  pthread_attr_t pStack_34;
  int local_10;
  int local_c;
  
  __seed = time((time_t *)0x0);
  srand(__seed);
  local_c = FUN_00257f7c();
  if (*(int *)(local_c + 0x10) == 0) {
    if ((param_1 < 1) || (DAT_0025b04c < param_1)) {
      printf(DAT_0025b050,param_1);
      uVar2 = 0xffffffff;
    }
    else {
      *(int *)(local_c + 0xa8) = param_1;
      if ((param_2 != (char *)0x0) &&
         (((*param_2 != '\0' && (param_3 != (char *)0x0)) && (*param_3 != '\0')))) {
        memset((void *)(local_c + 0xb8),0,0x40);
        memset((void *)(local_c + 0xf8),0,0x40);
        strncpy((char *)(local_c + 0xb8),param_2,0x3f);
        strncpy((char *)(local_c + 0xf8),param_3,0x3f);
      }
      local_10 = pipe((int *)(local_c + 8));
      if (local_10 == 0) {
        yy_fd_set_nonblocking(*(undefined4 *)(local_c + 8));
        yy_fd_set_nonblocking(*(undefined4 *)(local_c + 0xc));
        pthread_attr_init(&pStack_34);
        pthread_attr_setstacksize(&pStack_34,0x8000);
        iVar1 = pthread_create((pthread_t *)(local_c + 0x10),&pStack_34,DAT_0025b058,(void *)0x0);
        if (iVar1 == 0) {
          pthread_attr_destroy(&pStack_34);
          uVar2 = 0;
        }
        else {
          *(undefined4 *)(local_c + 0x10) = 0xffffffff;
          pthread_attr_destroy(&pStack_34);
          puts(DAT_0025b05c);
          uVar2 = 0xffffffff;
        }
      }
      else {
        printf(DAT_0025b054,local_10);
        uVar2 = 0xffffffff;
      }
    }
  }
  else {
    puts(DAT_0025b048);
    uVar2 = 0;
  }
  return uVar2;
}



// ==== yy_rtsp_server_stop @ 0025b060

undefined4 yy_rtsp_server_stop(void)

{
  undefined4 *__s;
  undefined4 *puVar1;
  undefined4 *local_c;
  
  __s = (undefined4 *)FUN_00257f7c();
  if (__s[4] == 0) {
    puts(DAT_0025b138);
  }
  else {
    __s[5] = 1;
    pthread_join(__s[4],(void **)0x0);
    __s[4] = 0;
    close(__s[2]);
    close(__s[3]);
    local_c = (undefined4 *)*__s;
    while (local_c != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*local_c;
      yy_rtsp_server_remove_client(local_c);
      local_c = puVar1;
    }
    memset(__s,0,0x140);
  }
  return 0;
}



// ==== yy_rtsp_session_create @ 0025b6ac

undefined4
yy_rtsp_session_create(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_14;
  
  memset(param_1,0,0x22c);
  *param_1 = param_2;
  param_1[3] = 1;
  param_1[0x1d] = param_3;
  param_1[0x1e] = param_4;
  for (local_14 = 0; local_14 < 8; local_14 = local_14 + 1) {
    iVar1 = rand();
    sprintf((char *)((int)param_1 + local_14 + 0x12),DAT_0025b78c,
            iVar1 + ((int)((longlong)iVar1 * (longlong)DAT_0025b788 >> 0x22) - (iVar1 >> 0x1f)) *
                    -10);
  }
  return 0;
}



// ==== yy_rtsp_session_destroy @ 0025b790

undefined4 yy_rtsp_session_destroy(void *param_1)

{
  memset(param_1,0,0x22c);
  return 0;
}



// ==== yy_rtsp_session_init_buffer @ 0025b970

undefined4 yy_rtsp_session_init_buffer(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == 1) {
    yy_byte_array_buf_init(param_1 + param_2 * 0x1b + 0x22,0,0x10000,1);
    yy_byte_array_buf_init(param_1 + param_2 * 0x1b + 0x2e,0,0x10000,1);
    uVar1 = 0;
  }
  else {
    puts(DAT_0025ba0c);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



// ==== yy_rtsp_session_set_cli_port @ 0025b7c0

undefined4 yy_rtsp_session_set_cli_port(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (*param_1 == 1) {
    param_1[param_2 * 0x1b + 0x20] = param_3;
    uVar1 = 0;
  }
  else {
    puts(DAT_0025b828);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



// ==== yy_rtsp_session_set_fd @ 0025b898

undefined4 yy_rtsp_session_set_fd(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (*param_1 == 1) {
    param_1[param_2 * 0x1b + 0x1f] = param_3;
    uVar1 = 0;
  }
  else {
    puts(DAT_0025b900);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



// ==== yy_rtsp_session_set_interleaved @ 0025b904

undefined4 yy_rtsp_session_set_interleaved(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (*param_1 == 2) {
    param_1[param_2 * 0x1b + 0x1f] = param_3;
    uVar1 = 0;
  }
  else {
    puts(DAT_0025b96c);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



// ==== yy_rtsp_session_set_svr_port @ 0025b82c

undefined4 yy_rtsp_session_set_svr_port(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (*param_1 == 1) {
    param_1[param_2 * 0x1b + 0x21] = param_3;
    uVar1 = 0;
  }
  else {
    puts(DAT_0025b894);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



// ==== yy_rtsp_start_cb @ 0025676c

/* yy_rtsp_start_cb(int) */

int yy_rtsp_start_cb(int param_1)

{
  int iVar1;
  char *local_20 [4];
  int local_10;
  int *local_c;
  
  local_20[3] = (char *)0x0;
  local_20[0] = "ya_svc_netcfg_qrcode_set_appid";
  local_20[1] = "V\x02";
  local_20[2] = "V\x02";
  local_c = malloc((size_t)(local_20[param_1] + 0x51c));
  if (local_c == (int *)0x0) {
    yy_log_print(5,DAT_002569a0,DAT_0025699c,DAT_00256994,0x92,DAT_00256998);
                    /* WARNING: Subroutine does not return */
    __assert(DAT_002569ac,DAT_002569a8,0x92);
  }
  memset(local_c,0,0x1c);
  local_10 = yy_rtsp_user_list_add(local_c);
  if (local_10 == 0) {
    iVar1 = yy_rb_hook_open(param_1,0);
    local_c[4] = iVar1;
    if (local_c[4] == 0) {
      yy_log_print(5,DAT_002569a0,DAT_002569b4,DAT_00256994,0xa0,DAT_00256998);
                    /* WARNING: Subroutine does not return */
      __assert(DAT_002569ac,DAT_002569a8,0xa0);
    }
    iVar1 = yy_rb_hook_open(9,0);
    local_c[5] = iVar1;
    if (local_c[5] == 0) {
      yy_log_print(5,DAT_002569a0,DAT_002569b8,DAT_00256994,0xa7,DAT_00256998);
                    /* WARNING: Subroutine does not return */
      __assert(DAT_002569ac,DAT_002569a8,0xa7);
    }
    yy_log_print(2,DAT_002569a0,DAT_002569bc,DAT_00256994,0xab,DAT_00256998,*local_c);
    local_10 = *local_c;
  }
  else {
    yy_log_print(4,DAT_002569a0,DAT_002569b0,DAT_00256994,0x99,DAT_00256998,param_1);
  }
  return local_10;
}



// ==== yy_rtsp_stop_cb @ 002569c0

/* yy_rtsp_stop_cb(int) */

undefined4 yy_rtsp_stop_cb(int param_1)

{
  void *__ptr;
  undefined4 uVar1;
  
  __ptr = (void *)yy_rtsp_user_list_get(param_1);
  if (__ptr == (void *)0x0) {
    yy_log_print(4,DAT_00256ad0,DAT_00256acc,DAT_00256ac4,0xb4,DAT_00256ac8);
    uVar1 = 0xffffffff;
  }
  else {
    if (*(int *)((int)__ptr + 0x10) != 0) {
      yy_rb_hook_close(*(undefined4 *)((int)__ptr + 0x10));
      *(undefined4 *)((int)__ptr + 0x10) = 0;
    }
    if (*(int *)((int)__ptr + 0x14) != 0) {
      yy_rb_hook_close(*(undefined4 *)((int)__ptr + 0x14));
      *(undefined4 *)((int)__ptr + 0x14) = 0;
    }
    dY5(param_1);
    free(__ptr);
    yy_log_print(2,DAT_00256ad0,DAT_00256ad4,DAT_00256ac4,0xc4,DAT_00256ac8,param_1);
    uVar1 = 0;
  }
  return uVar1;
}



// ==== yy_rtsp_unpack_request @ 0025f294

undefined4 yy_rtsp_unpack_request(undefined4 *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *local_30;
  char local_2a;
  char local_29;
  int local_28;
  char *local_24;
  char *local_20;
  int local_1c;
  char *local_18;
  char *local_14;
  char *local_10;
  int local_c;
  
  local_30 = (char *)0x0;
  local_c = 0;
  local_10 = strtok_r(param_2,DAT_0025f7d0,&local_30);
  do {
    if (local_10 == (char *)0x0) {
      if (param_1[0x10f] == 0) {
        puts(DAT_0025f7ec);
        uVar2 = 0xffffffff;
      }
      else {
        *param_1 = 1;
        uVar2 = 0;
      }
      return uVar2;
    }
    if (local_c == 0) {
      for (local_14 = local_10; (*local_14 == ' ' || (*local_14 == '\t')); local_14 = local_14 + 1)
      {
      }
      for (local_18 = local_14; ((*local_18 != ' ' && (*local_18 != '\t')) && (*local_18 != '\0'));
          local_18 = local_18 + 1) {
      }
      for (local_1c = 0; local_1c < 0xb; local_1c = local_1c + 1) {
        iVar1 = strncmp(*(char **)(DAT_0025f7d4 + local_1c * 4),local_14,
                        (int)local_18 - (int)local_14);
        if (iVar1 == 0) {
          param_1[1] = local_1c;
          break;
        }
      }
      if (local_1c == 0xb) {
        local_2a = *local_18;
        *local_18 = '\0';
        printf(DAT_0025f7d8,local_14);
        *local_18 = local_2a;
        return 0xffffffff;
      }
      for (local_14 = local_18; (*local_14 == ' ' || (*local_14 == '\t')); local_14 = local_14 + 1)
      {
      }
      for (local_18 = local_14; ((*local_18 != ' ' && (*local_18 != '\t')) && (*local_18 != '\0'));
          local_18 = local_18 + 1) {
      }
      if (0x400 < (uint)((int)local_18 - (int)local_14)) {
        printf(DAT_0025f7dc,(int)local_18 - (int)local_14);
        return 0xffffffff;
      }
      memcpy(param_1 + 2,local_14,(int)local_18 - (int)local_14);
      for (local_14 = local_18; (*local_14 == ' ' || (*local_14 == '\t')); local_14 = local_14 + 1)
      {
      }
      for (local_18 = local_14; ((*local_18 != ' ' && (*local_18 != '\t')) && (*local_18 != '\0'));
          local_18 = local_18 + 1) {
      }
      if (((int)local_18 - (int)local_14 != 8) ||
         (iVar1 = strncmp(DAT_0025f7e0,local_14,5), iVar1 != 0)) {
        local_29 = *local_18;
        *local_18 = '\0';
        printf(DAT_0025f7e4,local_14);
        *local_18 = local_29;
        return 0xffffffff;
      }
      memcpy(param_1 + 0x102,local_14 + 5,3);
      *(undefined1 *)((int)param_1 + 0x40b) = 0;
      local_c = 1;
    }
    else {
      for (local_20 = local_10; (*local_20 == ' ' || (*local_20 == '\t')); local_20 = local_20 + 1)
      {
      }
      for (local_24 = local_20;
          (((*local_24 != ' ' && (*local_24 != '\t')) && (*local_24 != ':')) && (*local_24 != '\0'))
          ; local_24 = local_24 + 1) {
      }
      local_28 = 0;
      while ((local_28 < 0x24 &&
             (iVar1 = strncmp(*(char **)(DAT_0025f7e8 + local_28 * 4),local_20,
                              (int)local_24 - (int)local_20), iVar1 != 0))) {
        local_28 = local_28 + 1;
      }
      if (local_28 != 0x24) {
        for (local_20 = local_24; ((*local_20 == ' ' || (*local_20 == '\t')) || (*local_20 == ':'));
            local_20 = local_20 + 1) {
        }
        param_1[local_28 + 0x103] = local_20;
      }
    }
    local_10 = strtok_r((char *)0x0,DAT_0025f7d0,&local_30);
  } while( true );
}



// ==== yy_rtsp_unpack_response @ 0025fa70

undefined4 yy_rtsp_unpack_response(undefined4 *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *local_34;
  char local_2d;
  int local_2c;
  char local_25;
  int local_24;
  char *local_20;
  char *local_1c;
  char *local_18;
  char *local_14;
  char *local_10;
  int local_c;
  
  local_34 = (char *)0x0;
  local_c = 0;
  local_10 = strtok_r(param_2,DAT_0025ff50,&local_34);
  do {
    if (local_10 == (char *)0x0) {
      if (param_1[0x10f] == 0) {
        puts(DAT_0025ff64);
        uVar2 = 0xffffffff;
      }
      else {
        *param_1 = 2;
        uVar2 = 0;
      }
      return uVar2;
    }
    if (local_c == 0) {
      for (local_14 = local_10; (*local_14 == ' ' || (*local_14 == '\t')); local_14 = local_14 + 1)
      {
      }
      for (local_18 = local_14; ((*local_18 != ' ' && (*local_18 != '\t')) && (*local_18 != '\0'));
          local_18 = local_18 + 1) {
      }
      if (((int)local_18 - (int)local_14 != 8) ||
         (iVar1 = strncmp(DAT_0025ff54,local_14,5), iVar1 != 0)) {
        local_2d = *local_18;
        *local_18 = '\0';
        printf(DAT_0025ff58,local_14);
        *local_18 = local_2d;
        return 0xffffffff;
      }
      memcpy(param_1 + 0x102,local_14 + 5,3);
      *(undefined1 *)((int)param_1 + 0x40b) = 0;
      for (local_14 = local_18; (*local_14 == ' ' || (*local_14 == '\t')); local_14 = local_14 + 1)
      {
      }
      for (local_18 = local_14; ((*local_18 != ' ' && (*local_18 != '\t')) && (*local_18 != '\0'));
          local_18 = local_18 + 1) {
      }
      local_25 = *local_18;
      *local_18 = '\0';
      local_2c = atoi(local_14);
      if (local_2c < 1) {
        printf(DAT_0025ff58,local_14);
        return 0xffffffff;
      }
      *local_18 = local_25;
      param_1[1] = local_2c;
      for (local_14 = local_18; (*local_14 == ' ' || (*local_14 == '\t')); local_14 = local_14 + 1)
      {
      }
      for (local_18 = local_14; (*local_18 != '\r' && (*local_18 != '\0')); local_18 = local_18 + 1)
      {
      }
      if (0x20 < (uint)((int)local_18 - (int)local_14)) {
        printf(DAT_0025ff5c,(int)local_18 - (int)local_14);
        return 0xffffffff;
      }
      memcpy(param_1 + 2,local_14,(int)local_18 - (int)local_14);
      local_c = 1;
    }
    else {
      for (local_1c = local_10; (*local_1c == ' ' || (*local_1c == '\t')); local_1c = local_1c + 1)
      {
      }
      for (local_20 = local_1c;
          (((*local_20 != ' ' && (*local_20 != '\t')) && (*local_20 != ':')) && (*local_20 != '\0'))
          ; local_20 = local_20 + 1) {
      }
      local_24 = 0;
      while ((local_24 < 0x24 &&
             (iVar1 = strncmp(*(char **)(DAT_0025ff60 + local_24 * 4),local_1c,
                              (int)local_20 - (int)local_1c), iVar1 != 0))) {
        local_24 = local_24 + 1;
      }
      if (local_24 != 0x24) {
        for (local_1c = local_20; ((*local_1c == ' ' || (*local_1c == '\t')) || (*local_1c == ':'));
            local_1c = local_1c + 1) {
        }
        param_1[local_24 + 0x103] = local_1c;
      }
    }
    local_10 = strtok_r((char *)0x0,DAT_0025ff50,&local_34);
  } while( true );
}



// ==== yy_rtsp_unpack_transport @ 0025ff94

undefined4 yy_rtsp_unpack_transport(int *param_1,char *param_2)

{
  int iVar1;
  int local_2c;
  int local_28;
  int local_24;
  int local_20 [3];
  int local_14;
  undefined4 local_10;
  char *local_c;
  
  local_10 = 0;
  bzero(param_1,0x20);
  local_c = strstr(param_2,DAT_002601c8);
  if (local_c == (char *)0x0) {
    local_c = strstr(param_2,DAT_002601cc);
    if (local_c == (char *)0x0) {
      local_c = strstr(param_2,DAT_002601d0);
    }
    if (local_c != (char *)0x0) {
      *param_1 = 1;
    }
  }
  else {
    *param_1 = 2;
  }
  local_c = strstr(param_2,DAT_002601d4);
  if (local_c == (char *)0x0) {
    local_c = strstr(param_2,DAT_002601d8);
    if (local_c != (char *)0x0) {
      param_1[1] = 1;
    }
  }
  else {
    param_1[1] = 2;
  }
  if (*param_1 == 1) {
    local_c = strstr(param_2,DAT_002601dc);
    if (local_c != (char *)0x0) {
      local_14 = sscanf(local_c,DAT_002601e0,&local_24,local_20);
      if (local_14 == 2) {
        param_1[2] = local_24;
        param_1[3] = local_20[0];
      }
    }
    local_c = strstr(param_2,DAT_002601e4);
    if (local_c != (char *)0x0) {
      iVar1 = sscanf(local_c,DAT_002601e8,&local_24,local_20);
      if (iVar1 == 2) {
        param_1[4] = local_24;
        param_1[5] = local_20[0];
      }
    }
  }
  else if (*param_1 == 2) {
    local_c = strstr(param_2,DAT_002601ec);
    if (local_c != (char *)0x0) {
      iVar1 = sscanf(local_c,DAT_002601f0,&local_2c,&local_28);
      if (iVar1 == 2) {
        param_1[6] = local_2c;
        param_1[7] = local_28;
      }
    }
  }
  return local_10;
}



// ==== yy_rtsp_user_list_add @ 00257870

undefined4 yy_rtsp_user_list_add(undefined4 *param_1)

{
  undefined4 uVar1;
  
  if (*DAT_002579ac == 0) {
    yy_log_print(4,DAT_002579bc,DAT_002579b8,DAT_002579b0,0x68,DAT_002579b4);
    uVar1 = 0xffffffff;
  }
  else if (param_1 == (undefined4 *)0x0) {
    yy_log_print(4,DAT_002579bc,DAT_002579c0,DAT_002579b0,0x6e,DAT_002579b4);
    uVar1 = 0xfffffffe;
  }
  else {
    if (*(int *)(*DAT_002579ac + 4) == 0) {
      yy_log_print(5,DAT_002579bc,DAT_002579c4,DAT_002579b0,0x74,DAT_002579b4);
                    /* WARNING: Subroutine does not return */
      __assert(DAT_002579d0,DAT_002579cc,0x74);
    }
    uVar1 = FUN_002577cc();
    *param_1 = uVar1;
    pthread_mutex_lock((pthread_mutex_t *)(*DAT_002579ac + 8));
    yy_list_push_tail(*(undefined4 *)(*DAT_002579ac + 4),param_1);
    pthread_mutex_unlock((pthread_mutex_t *)(*DAT_002579ac + 8));
    uVar1 = 0;
  }
  return uVar1;
}



// ==== yy_rtsp_user_list_deinit @ 00257774

undefined4 yy_rtsp_user_list_deinit(void)

{
  undefined4 uVar1;
  
  yy_list_destroy(*(undefined4 *)(*DAT_002577c8 + 4));
  pthread_mutex_destroy((pthread_mutex_t *)(*DAT_002577c8 + 8));
  uVar1 = yy_mem_hook_free(*DAT_002577c8);
  *DAT_002577c8 = 0;
  return uVar1;
}



// ==== yy_rtsp_user_list_get @ 00257b40

int * yy_rtsp_user_list_get(int param_1)

{
  int *piVar1;
  int local_10;
  int *local_c;
  
  if (*DAT_00257c8c == 0) {
    yy_log_print(4,DAT_00257c9c,DAT_00257c98,DAT_00257c90,0xac,DAT_00257c94);
    local_c = (int *)0x0;
  }
  else {
    if (*(int *)(*DAT_00257c8c + 4) == 0) {
      yy_log_print(5,DAT_00257c9c,DAT_00257ca0,DAT_00257c90,0xb2,DAT_00257c94);
                    /* WARNING: Subroutine does not return */
      __assert(DAT_00257cac,DAT_00257ca8,0xb2);
    }
    local_c = (int *)0x0;
    pthread_mutex_lock((pthread_mutex_t *)(*DAT_00257c8c + 8));
    for (local_10 = yy_list_head(*(undefined4 *)(*DAT_00257c8c + 4)); local_10 != 0;
        local_10 = yy_list_next_iter(local_10)) {
      piVar1 = (int *)yy_list_iter_data(local_10);
      if (*piVar1 == param_1) {
        local_c = piVar1;
        break;
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)(*DAT_00257c8c + 8));
  }
  return local_c;
}



// ==== yy_rtsp_user_list_init @ 002575f4

undefined4 yy_rtsp_user_list_init(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*DAT_0025774c == 0) {
    iVar1 = yy_mem_hook_malloc(DAT_00257754,0x27,0x20);
    *DAT_0025774c = iVar1;
    if (*DAT_0025774c == 0) {
      yy_log_print(5,DAT_0025775c,DAT_00257760,DAT_00257750,0x2a,DAT_00257754);
                    /* WARNING: Subroutine does not return */
      __assert(DAT_0025776c,DAT_00257768,0x2a);
    }
    memset((void *)*DAT_0025774c,0,0x20);
    pthread_mutex_init((pthread_mutex_t *)(*DAT_0025774c + 8),(pthread_mutexattr_t *)0x0);
    iVar1 = *DAT_0025774c;
    uVar2 = yy_list_create();
    *(undefined4 *)(iVar1 + 4) = uVar2;
    if (*(int *)(*DAT_0025774c + 4) == 0) {
      yy_log_print(5,DAT_0025775c,DAT_00257770,DAT_00257750,0x35,DAT_00257754);
                    /* WARNING: Subroutine does not return */
      __assert(DAT_0025776c,DAT_00257768,0x35);
    }
    uVar2 = 0;
  }
  else {
    yy_log_print(4,DAT_0025775c,DAT_00257758,DAT_00257750,0x21,DAT_00257754);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



// ==== yy_rtsp_user_list_pop_head @ 00257cb0

undefined4 yy_rtsp_user_list_pop_head(void)

{
  undefined4 uVar1;
  
  if (*DAT_00257d70 == 0) {
    yy_log_print(4,DAT_00257d80,DAT_00257d7c,DAT_00257d74,0xd2,DAT_00257d78);
    uVar1 = 0;
  }
  else {
    if (*(int *)(*DAT_00257d70 + 4) == 0) {
      yy_log_print(5,DAT_00257d80,DAT_00257d84,DAT_00257d74,0xd8,DAT_00257d78);
                    /* WARNING: Subroutine does not return */
      __assert(DAT_00257d90,DAT_00257d8c,0xd8);
    }
    uVar1 = yy_list_pop_head(*(undefined4 *)(*DAT_00257d70 + 4));
  }
  return uVar1;
}



