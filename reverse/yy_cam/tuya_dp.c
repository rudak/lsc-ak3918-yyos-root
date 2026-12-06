// Tuya LAN DP handlers (PTZ, ONVIF switch, indicator)
// Decompiled by Ghidra from yy_cam (md5 c77fdbe0da967f1f834c40a9ca0a2de9).
// For interoperability / security research on hardware you own. See ../../README.md.
// Symbol names are our annotations; original code is proprietary (Anyka/Tuya/OEM).

// ==== yy_cloud_tuya_dp_response_ptz_control @ 000817e4

void yy_cloud_tuya_dp_response_ptz_control(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_c;
  
  uVar1 = (uint)*(byte *)(param_1 + 1);
  uVar2 = *(undefined4 *)(param_1 + 4);
  yy_log_print(1,DAT_000818dc,DAT_000818d8,DAT_000818cc,DAT_000818d4,DAT_000818d0,uVar1,uVar2);
  if (*(char *)(param_1 + 1) == '\x03') {
    local_c = *(undefined4 *)(param_1 + 4);
    yy_log_print(1,DAT_000818dc,DAT_000818ec,DAT_000818cc,DAT_000818e8,DAT_000818d0,local_c,uVar2);
    yy_ptz_set_move_onoff(2,1,&local_c);
  }
  else {
    yy_log_print(4,DAT_000818dc,DAT_000818e4,DAT_000818cc,DAT_000818e0,DAT_000818d0,uVar1,uVar2);
  }
  return;
}



// ==== yy_cloud_tuya_dp_response_ptz_stop @ 000818f0

undefined4 yy_cloud_tuya_dp_response_ptz_stop(void)

{
  undefined4 uVar1;
  
  yy_log_print(1,DAT_00081954,DAT_00081950,DAT_00081944,DAT_0008194c,DAT_00081948);
  uVar1 = yy_ptz_set_move_onoff(2,0,0);
  return uVar1;
}



// ==== yy_cloud_tuya_dp_response_ptz_calibration @ 0008207c

undefined4 yy_cloud_tuya_dp_response_ptz_calibration(void)

{
  undefined4 uVar1;
  undefined4 local_c;
  
  yy_log_print(1,DAT_00082108,DAT_00082104,DAT_000820f8,DAT_00082100,DAT_000820fc);
  yy_ptz_set_move_onoff(0,1,0);
  local_c = 1;
  uVar1 = tuya_ipc_dp_report(0,0x84,0,&local_c,1);
  return uVar1;
}



// ==== yy_cloud_tuya_dp_response_zoom_control @ 000844d8

undefined4 yy_cloud_tuya_dp_response_zoom_control(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  char acStack_14 [4];
  undefined4 local_10;
  uint local_c;
  
  uVar1 = (uint)*(byte *)(param_1 + 1);
  uVar2 = *(undefined4 *)(param_1 + 4);
  yy_log_print(1,DAT_0008460c,DAT_00084608,DAT_000845fc,DAT_00084604,DAT_00084600,uVar1,uVar2);
  if (*(char *)(param_1 + 1) == '\x03') {
    local_c = *(uint *)(param_1 + 4);
    local_10 = yy_cloud_tuya_dp_convert_zoom_value(local_c);
    yy_media_isp_set_zoom_value(local_10);
    local_10 = yy_media_isp_get_zoom_value();
    snprintf(acStack_14,4,DAT_00084618,local_c);
    tuya_ipc_dp_report(0,0xa3,3,acStack_14,1);
    uVar2 = tuya_ipc_dp_report(0,0xe7,1,&local_10,1);
  }
  else {
    uVar2 = yy_log_print(4,DAT_0008460c,DAT_00084614,DAT_000845fc,DAT_00084610,DAT_00084600,uVar1,
                         uVar2);
  }
  return uVar2;
}



// ==== yy_cloud_tuya_dp_response_onvif_switch @ 00082580

undefined4 yy_cloud_tuya_dp_response_onvif_switch(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_c;
  
  uVar1 = (uint)*(byte *)(param_1 + 1);
  uVar2 = *(undefined4 *)(param_1 + 4);
  yy_log_print(1,DAT_00082670,DAT_0008266c,DAT_00082660,DAT_00082668,DAT_00082664,uVar1,uVar2);
  if (*(char *)(param_1 + 1) == '\0') {
    local_c = *(undefined4 *)(param_1 + 4);
    yy_onvif_manager_set_onoff(local_c);
    local_c = hx4();
    uVar2 = tuya_ipc_dp_report(0,0xed,0,&local_c,1);
  }
  else {
    uVar2 = yy_log_print(4,DAT_00082670,DAT_00082678,DAT_00082660,DAT_00082674,DAT_00082664,uVar1,
                         uVar2);
  }
  return uVar2;
}



// ==== yy_cloud_tuya_dp_response_onvif_change_pwd @ 00082eec

undefined4 yy_cloud_tuya_dp_response_onvif_change_pwd(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char *local_e0;
  char *local_dc;
  char *local_d8;
  char *local_d4;
  undefined4 local_d0;
  char *local_cc;
  undefined4 local_c8;
  undefined2 local_c4;
  undefined1 auStack_88 [64];
  char acStack_48 [64];
  
  uVar3 = (uint)*(byte *)(param_1 + 1);
  uVar4 = *(undefined4 *)(param_1 + 4);
  yy_log_print(1,DAT_00083328,DAT_00083324,DAT_00083318,DAT_00083320,DAT_0008331c,uVar3,uVar4);
  if (*(char *)(param_1 + 1) == '\x02') {
    memset(acStack_48,0,0x40);
    memset(auStack_88,0,0x40);
    iVar2 = yy_cloud_tuya_dp_deserialize_change_pwd
                      (*(undefined4 *)(param_1 + 4),acStack_48,0x3f,auStack_88,0x3f);
    if (iVar2 == 0) {
      memset(&local_c8,0,0x40);
      iVar2 = yy_onvif_manager_conf_get_password(&local_c8,0x3f);
      if ((iVar2 == 0) && ((char)local_c8 != '\0')) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        local_c8 = *DAT_0008333c;
        local_c4 = (undefined2)DAT_0008333c[1];
      }
      iVar2 = strcmp(acStack_48,(char *)&local_c8);
      if (iVar2 == 0) {
        iVar2 = yy_cloud_tuya_dp_new_pswd_validate(auStack_88);
        if (iVar2 == 0) {
          yy_log_print(4,DAT_00083328,DAT_00083348,DAT_00083318,0xdb0,DAT_0008331c);
          local_dc = (char *)0x0;
          yy_cloud_tuya_dp_serialize_change_pwd_result(2,&local_dc);
          tuya_ipc_dp_report(0,0xee,2,local_dc,1);
          uVar4 = yy_cloud_tuya_dp_release_change_pwd_result_str(&local_dc);
        }
        else {
          iVar2 = yy_onvif_manager_set_password(auStack_88);
          if (iVar2 == 0) {
            local_cc = (char *)0x0;
            yy_cloud_tuya_dp_serialize_change_pwd_result(0,&local_cc);
            tuya_ipc_dp_report(0,0xee,2,local_cc,1);
            yy_cloud_tuya_dp_release_change_pwd_result_str(&local_cc);
            local_d0 = FUN_00082e40();
            uVar4 = tuya_ipc_dp_report(0,0xef,0,&local_d0,1);
          }
          else {
            yy_log_print(4,DAT_00083328,DAT_00083350,DAT_00083318,DAT_0008334c,DAT_0008331c);
            local_e0 = (char *)0x0;
            yy_cloud_tuya_dp_serialize_change_pwd_result(1,&local_e0);
            tuya_ipc_dp_report(0,0xee,2,local_e0,1);
            uVar4 = yy_cloud_tuya_dp_release_change_pwd_result_str(&local_e0);
          }
        }
      }
      else {
        yy_log_print(4,DAT_00083328,DAT_00083344,DAT_00083318,DAT_00083340,DAT_0008331c);
        local_d8 = (char *)0x0;
        yy_cloud_tuya_dp_serialize_change_pwd_result(1,&local_d8);
        tuya_ipc_dp_report(0,0xee,2,local_d8,1);
        uVar4 = yy_cloud_tuya_dp_release_change_pwd_result_str(&local_d8);
      }
    }
    else {
      yy_log_print(4,DAT_00083328,DAT_00083338,DAT_00083318,DAT_00083334,DAT_0008331c,uVar3,uVar4);
      local_d4 = (char *)0x0;
      yy_cloud_tuya_dp_serialize_change_pwd_result(1,&local_d4);
      tuya_ipc_dp_report(0,0xee,2,local_d4,1);
      uVar4 = yy_cloud_tuya_dp_release_change_pwd_result_str(&local_d4);
    }
  }
  else {
    uVar4 = yy_log_print(4,DAT_00083328,DAT_00083330,DAT_00083318,DAT_0008332c,DAT_0008331c,uVar3,
                         uVar4);
  }
  return uVar4;
}



// ==== yy_cloud_tuya_dp_response_onvif_ip_addr @ 00083578

undefined4 yy_cloud_tuya_dp_response_onvif_ip_addr(void)

{
  undefined4 uVar1;
  undefined1 auStack_28 [32];
  
  memset(auStack_28,0,0x20);
  yy_onvif_manager_get_local_ip(auStack_28);
  uVar1 = tuya_ipc_dp_report(0,0xf0,2,auStack_28,1);
  return uVar1;
}



// ==== yy_cloud_tuya_dp_response_onvif_iptype_config @ 000838ac

undefined4 yy_cloud_tuya_dp_response_onvif_iptype_config(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char acStack_14 [4];
  uint local_10;
  uint local_c;
  
  uVar2 = (uint)*(byte *)(param_1 + 1);
  uVar3 = *(undefined4 *)(param_1 + 4);
  yy_log_print(1,DAT_00083aa0,DAT_00083a9c,DAT_00083a90,DAT_00083a98,DAT_00083a94,uVar2,uVar3);
  if (*(char *)(param_1 + 1) == '\x03') {
    local_c = *(int *)(param_1 + 4);
    local_10 = (uint)(local_c == 0);
    iVar1 = yy_net_manager_conf_set_is_dhcp(local_10);
    if (iVar1 != 0) {
      yy_log_print(4,DAT_00083aa0,DAT_00083ab0,DAT_00083a90,DAT_00083aac,DAT_00083a94,uVar2,uVar3);
    }
    iVar1 = yy_net_manager_conf_get_is_dhcp(&local_10);
    if (iVar1 != 0) {
      yy_log_print(4,DAT_00083aa0,DAT_00083ab0,DAT_00083a90,DAT_00083ab4,DAT_00083a94,uVar2,uVar3);
    }
    local_c = (uint)(local_10 == 0);
    yy_log_print(1,DAT_00083aa0,DAT_00083abc,DAT_00083a90,DAT_00083ab8,DAT_00083a94,local_10,local_c
                );
    snprintf(acStack_14,4,DAT_00083ac0,local_c);
    uVar3 = tuya_ipc_dp_report(0,0xf1,3,acStack_14,1);
  }
  else {
    uVar3 = yy_log_print(4,DAT_00083aa0,DAT_00083aa8,DAT_00083a90,DAT_00083aa4,DAT_00083a94,uVar2,
                         uVar3);
  }
  return uVar3;
}



// ==== yy_cloud_tuya_dp_response_basic_indicator @ 0007c2e8

undefined4 yy_cloud_tuya_dp_response_basic_indicator(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_c;
  
  uVar1 = (uint)*(byte *)(param_1 + 1);
  uVar2 = *(undefined4 *)(param_1 + 4);
  yy_log_print(1,DAT_0007c3d8,DAT_0007c3d4,DAT_0007c3c8,DAT_0007c3d0,DAT_0007c3cc,uVar1,uVar2);
  if (*(char *)(param_1 + 1) == '\0') {
    local_c = *(undefined4 *)(param_1 + 4);
    yy_led_conf_set_onoff(local_c);
    local_c = yy_led_conf_get_onoff();
    uVar2 = tuya_ipc_dp_report(0,0x65,0,&local_c,1);
  }
  else {
    uVar2 = yy_log_print(4,DAT_0007c3d8,DAT_0007c3e0,DAT_0007c3c8,DAT_0007c3dc,DAT_0007c3cc,uVar1,
                         uVar2);
  }
  return uVar2;
}



// ==== dev_report_dp_json_async @ 000d4d04

void dev_report_dp_json_async(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  
  local_14 = 0;
  local_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  ty_dp_report(0,&local_20);
  return;
}



// ==== __dp_get_time_stamp @ 001b4ef0

void __dp_get_time_stamp(int param_1,int param_2)

{
  if ((param_2 == 0 || param_1 == 0) || (*(int *)(param_1 + 8) == 0)) {
    tal_time_get_posix();
    return;
  }
  return;
}



