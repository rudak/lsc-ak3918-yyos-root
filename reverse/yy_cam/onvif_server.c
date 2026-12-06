// ONVIF server: HTTP transport, WS-Discovery, auth, dispatch
// Decompiled by Ghidra from yy_cam (md5 c77fdbe0da967f1f834c40a9ca0a2de9).
// For interoperability / security research on hardware you own. See ../../README.md.
// Symbol names are our annotations; original code is proprietary (Anyka/Tuya/OEM).

// ==== onvif_server_start @ 00232008

undefined4 onvif_server_start(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  char *param2;
  undefined4 uVar3;
  pthread_t local_30;
  pthread_attr_t pStack_2c;
  
  onvif_init_unique_address();
  onvif_init_cfg(param_1);
  onvif_init_net(param_1);
  if ((*DAT_00232128 & 0x80) != 0) {
    log_init(DAT_00232138);
  }
  iVar1 = sys_buf_init();
  if (iVar1 == 0) {
    puts(DAT_0023213c);
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = http_msg_buf_fl_init(0x10);
    if (iVar1 == 0) {
      puts(DAT_00232140);
      uVar3 = 0xffffffff;
    }
    else {
      iVar1 = http_srv_init(DAT_00232130,0,*(undefined2 *)(DAT_0023212c + 0x28),0x10);
      if (iVar1 < 0) {
        puts(DAT_00232148);
        uVar3 = 0xffffffff;
      }
      else {
        pthread_attr_init(&pStack_2c);
        pthread_attr_setstacksize(&pStack_2c,0x8000);
        iVar1 = pthread_create(&local_30,&pStack_2c,DAT_00232134,(void *)0x0);
        if (iVar1 == 0) {
          pthread_attr_destroy(&pStack_2c);
          pthread_detach(local_30);
          uVar3 = 0;
        }
        else {
          piVar2 = __errno_location();
          param2 = strerror(*piVar2);
          printf(DAT_00232144,iVar1,param2);
          pthread_attr_destroy(&pStack_2c);
          uVar3 = 0xffffffff;
        }
      }
    }
  }
  return uVar3;
}



// ==== onvif_server_stop @ 0023214c

void onvif_server_stop(void)

{
  onvif_stop_discovery();
  http_srv_deinit(DAT_00232170);
  http_msg_buf_fl_deinit();
  sys_buf_deinit();
  onvif_uninit_net();
  log_close();
  return;
}



// ==== onvif_server_set_user_password @ 00232174

undefined4 onvif_server_set_user_password(char *param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  char *__s1;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    return 0xffffffd2;
  }
  sVar1 = strlen(param_1);
  if (0x3f < sVar1) {
    return 0xffffffd9;
  }
  iVar3 = 0;
  __s1 = DAT_00238da0;
  do {
    iVar2 = strcmp(__s1,param_1);
    if (iVar2 == 0) {
      memcpy(__s1,param_1,sVar1 + 1);
      strcpy((char *)(DAT_00238da4 + iVar3 * 0x88 + 8),param_2);
      return 0;
    }
    iVar3 = iVar3 + 1;
    __s1 = __s1 + 0x88;
  } while (iVar3 != 10);
  return 0xffffffd4;
}



// ==== onvif_init_cfg @ 00239ec4

void onvif_init_cfg(int param_1)

{
  void *__s;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  __s = DAT_00239f48;
  onvif_init_cfg_default();
  onvif_init_cfg_by_param(param_1);
  memset(__s,0,0x60);
  uVar6 = *(undefined4 *)(param_1 + 0x3b8);
  if ((*(ushort *)(DAT_00239f4c + 8) - 1) * 0x10000 < 0xfffd0001) {
    *(uint *)((int)__s + 0x28) = (uint)*(ushort *)(DAT_00239f4c + 8);
  }
  else {
    *(undefined4 *)((int)__s + 0x28) = 0x50;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x3c8);
  uVar2 = *(undefined4 *)(param_1 + 0x3cc);
  uVar3 = *(undefined4 *)(param_1 + 0x3d0);
  uVar4 = *(undefined4 *)(param_1 + 0x3d4);
  uVar5 = *(undefined4 *)(param_1 + 0x3bc);
  uVar8 = *(undefined4 *)(param_1 + 0x3c0);
  uVar7 = *(undefined4 *)(param_1 + 0x3c4);
  *(undefined4 *)((int)__s + 0x40) = uVar6;
  *(undefined4 *)((int)__s + 0x44) = uVar5;
  *(undefined4 *)((int)__s + 0x48) = uVar8;
  *(undefined4 *)((int)__s + 0x4c) = uVar7;
  *(undefined4 *)((int)__s + 0x50) = uVar1;
  *(undefined4 *)((int)__s + 0x54) = uVar2;
  *(undefined4 *)((int)__s + 0x58) = uVar3;
  *(undefined4 *)((int)__s + 0x5c) = uVar4;
  return;
}



// ==== onvif_init_cfg_by_param @ 00239b98

void onvif_init_cfg_by_param(uint *param_1)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint *__src;
  byte *pbVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 local_288;
  char acStack_284 [64];
  char acStack_244 [68];
  undefined1 auStack_200 [212];
  uint local_12c;
  uint local_124;
  undefined1 auStack_120 [208];
  uint local_50;
  uint local_4c;
  uint local_40;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  
  uVar7 = DAT_00239ea8;
  pbVar1 = DAT_00239ea4;
  uVar4 = param_1[0x29];
  uVar12 = uVar4 - 1;
  *DAT_00239ea4 = *DAT_00239ea4 & 0x7f | (byte)((param_1[0xed] & 1) << 7);
  if (uVar12 <= uVar7) {
    *(short *)(pbVar1 + 10) = (short)param_1[0x2a];
  }
  uVar5 = *param_1;
  if (uVar12 <= uVar7) {
    *(short *)(pbVar1 + 8) = (short)uVar4;
  }
  *pbVar1 = *pbVar1 & 0xfd | (byte)((uVar5 & 1) << 1);
  memset(&local_288,0,0x88);
  strncpy(acStack_284,(char *)(param_1 + 1),0x40);
  strncpy(acStack_244,(char *)(param_1 + 0x11),0x40);
  local_288 = 1;
  onvif_add_user(&local_288);
  strncpy(DAT_00239eac,(char *)(param_1 + 0x2b),0x40);
  strncpy(DAT_00239eb0,(char *)(param_1 + 0x3b),0x40);
  strncpy(DAT_00239eb4,(char *)(param_1 + 0x4b),0x40);
  strncpy(DAT_00239eb8,(char *)(param_1 + 0x6b),0x40);
  strncpy(DAT_00239ebc,(char *)(param_1 + 0x5b),0x40);
  uVar7 = param_1[0x7b];
  if (3 < (int)uVar7) {
    uVar7 = 4;
  }
  if (0 < (int)uVar7) {
    __src = param_1 + 0x7c;
    puVar11 = __src + uVar7 * 0x19;
    pbVar10 = DAT_00239ea4;
    do {
      iVar2 = onvif_add_profile(1);
      if (iVar2 != 0) {
        for (piVar3 = *(int **)(pbVar1 + 0x774); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          if ((piVar3[1] == 0x900) && (piVar3[2] == 0x510)) goto LAB_00239cf4;
        }
        *(undefined4 *)(iVar2 + 4) = 0;
        piVar3 = (int *)onvif_add_video_source(0x900,0x510);
LAB_00239cf4:
        iVar8 = *(int *)((int)piVar3 + 0x14);
        *(int **)(iVar2 + 4) = piVar3;
        *(int *)((int)piVar3 + 0x14) = iVar8 + 1;
        memset(auStack_120,0,0xf8);
        local_4c = __src[0x15];
        local_30 = __src[0x12];
        local_2c = __src[0x10];
        local_50 = __src[0x14];
        local_40 = __src[0x11];
        local_38 = __src[0x13];
        local_34 = __src[0x16];
        iVar8 = onvif_add_video_encoder(auStack_120);
        iVar9 = *(int *)(pbVar1 + 0x778);
        iVar6 = *(int *)(iVar8 + 0xcc);
        *(int *)(iVar2 + 8) = iVar8;
        *(int *)(iVar8 + 0xcc) = iVar6 + 1;
        *(int *)(iVar2 + 0xc) = iVar9;
        if (iVar9 == 0) {
          iVar9 = onvif_add_audio_source();
          *(int *)(iVar2 + 0xc) = iVar9;
        }
        *(int *)(iVar9 + 4) = *(int *)(iVar9 + 4) + 1;
        memset(auStack_200,0,0xe0);
        local_12c = __src[0x17];
        local_124 = __src[0x18];
        for (piVar3 = *(int **)(pbVar1 + 0x780); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
          if (((piVar3[2] == 0) && (local_12c == piVar3[0x35])) && (piVar3[0x36] == 0)) {
            *(int **)(iVar2 + 0x10) = piVar3;
            goto LAB_00239de8;
          }
        }
        *(undefined4 *)(iVar2 + 0x10) = 0;
        piVar3 = (int *)onvif_add_audio_encoder(auStack_200);
        *(int **)(iVar2 + 0x10) = piVar3;
LAB_00239de8:
        *(int *)((int)piVar3 + 4) = *(int *)((int)piVar3 + 4) + 1;
        strncpy((char *)(iVar2 + 0xe0),(char *)__src,99);
        *(uint *)(pbVar10 + 0x6e4) = __src[0x14];
        *(uint *)(pbVar10 + 0x6e8) = __src[0x15];
      }
      __src = __src + 0x19;
      pbVar10 = pbVar10 + 8;
    } while (puVar11 != __src);
  }
  if (param_1[0xe1] != 0) {
    onvif_init_ptz_by_param(param_1 + 0xe2);
  }
  piVar3 = *(int **)(DAT_00239ec0 + 0xb14);
  if (piVar3 != (int *)0x0) {
    iVar2 = *(int *)(DAT_00239ec0 + 0xb18);
    do {
      piVar3[5] = iVar2;
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  return;
}



// ==== onvif_init_cfg_default @ 0023925c

void onvif_init_cfg_default(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  puVar1 = DAT_002394c0;
  memset(DAT_002394c0,0,DAT_002394c4);
  uVar2 = DAT_002394c8;
  *(undefined2 *)(puVar1 + 8) = 0x50;
  *puVar1 = 5;
  *(undefined4 *)(puVar1 + 0x6c0) = 0x3c;
  *(undefined4 *)(puVar1 + 0x6bc) = 0x3c;
  onvif_get_timezone(uVar2,0x20);
  uVar3 = DAT_002394d0;
  uVar2 = DAT_002394cc;
  *(undefined4 *)(puVar1 + 0x730) = 0x3c;
  *(undefined4 *)(puVar1 + 0x73c) = 0x3c;
  *(undefined4 *)(puVar1 + 0x74c) = 0x3c;
  *(undefined4 *)(puVar1 + 0x768) = 0x3c;
  *(undefined4 *)(puVar1 + 0x770) = 0x32;
  *(undefined4 *)(puVar1 + 0x6e4) = 0x900;
  *(undefined4 *)(puVar1 + 0x6e8) = 0x510;
  *(undefined4 *)(puVar1 + 0x76c) = 0x15;
  *(undefined4 *)(puVar1 + 0x6ec) = 0x3c0;
  *(undefined4 *)(puVar1 + 0x6f0) = 0x21c;
  puVar1[0x734] = puVar1[0x734] | 1;
  puVar1[0x750] = puVar1[0x750] | 0xb;
  *(undefined4 *)(puVar1 + 0x724) = 1;
  *(undefined4 *)(puVar1 + 0x740) = 1;
  *(undefined4 *)(puVar1 + 0x75c) = 1;
  *(undefined4 *)(puVar1 + 0x758) = 200;
  *(undefined4 *)(puVar1 + 0x728) = 0x1e;
  *(undefined4 *)(puVar1 + 0x744) = 0x1e;
  *(undefined4 *)(puVar1 + 0x760) = 0x1e;
  *(undefined4 *)(puVar1 + 0x72c) = 5;
  *(undefined4 *)(puVar1 + 0x748) = 5;
  *(undefined4 *)(puVar1 + 0x764) = 5;
  *(undefined4 *)(puVar1 + 0x738) = 10;
  *(undefined4 *)(puVar1 + 0x754) = 10;
  *(undefined4 *)(puVar1 + 0x3d78) = 0;
  *(undefined4 *)(puVar1 + 0x3d7c) = uVar2;
  *(undefined4 *)(puVar1 + 0x3d80) = uVar3;
  *(undefined4 *)(puVar1 + 0x3d84) = uVar3;
  *(undefined4 *)(puVar1 + 0x3d88) = uVar3;
  *(undefined4 *)(puVar1 + 0x3dcc) = uVar3;
  *(undefined4 *)(puVar1 + 0x3d8c) = 0;
  uVar5 = DAT_002394d8;
  uVar4 = DAT_002394d4;
  *(undefined4 *)(puVar1 + 0x3dd4) = uVar3;
  uVar3 = DAT_002394dc;
  *(undefined4 *)(puVar1 + 0x3d90) = 0;
  *(undefined4 *)(puVar1 + 0x3db8) = 0;
  *(undefined4 *)(puVar1 + 0x3dd0) = 0;
  *(undefined4 *)(puVar1 + 0x3dd8) = 0;
  *(undefined4 *)(puVar1 + 0x3d94) = uVar2;
  *(undefined4 *)(puVar1 + 0x3da8) = uVar2;
  *(undefined4 *)(puVar1 + 0x3db4) = uVar2;
  *(undefined4 *)(puVar1 + 0x3de0) = uVar2;
  *(undefined4 *)(puVar1 + 0x3ddc) = uVar2;
  *(undefined4 *)(puVar1 + 0x3dac) = uVar5;
  *(undefined4 *)(puVar1 + 0x3dc8) = 2;
  puVar1[0x3de4] = puVar1[0x3de4] & 0xfc;
  puVar1[0x3e08] = puVar1[0x3e08] & 0xf0 | 9;
  *(undefined4 *)(puVar1 + 0x3d98) = uVar4;
  *(undefined4 *)(puVar1 + 0x3dc4) = uVar4;
  *(undefined4 *)(puVar1 + 0x3d9c) = 0;
  *(undefined4 *)(puVar1 + 0x3da4) = 0;
  *(undefined4 *)(puVar1 + 0x3de8) = 0;
  *(undefined4 *)(puVar1 + 0x3df0) = 0;
  *(undefined4 *)(puVar1 + 0x3df8) = 0;
  *(undefined4 *)(puVar1 + 0x3e00) = 0;
  *(undefined4 *)(puVar1 + 0x3da0) = uVar3;
  *(undefined4 *)(puVar1 + 0x3db0) = uVar3;
  *(undefined4 *)(puVar1 + 0x3dbc) = uVar3;
  *(undefined4 *)(puVar1 + 0x3dc0) = uVar3;
  *(undefined4 *)(puVar1 + 0x3dec) = uVar3;
  *(undefined4 *)(puVar1 + 0x3df4) = uVar3;
  *(undefined4 *)(puVar1 + 0x3dfc) = uVar3;
  *(undefined4 *)(puVar1 + 0x3e04) = uVar3;
  *(undefined4 *)(puVar1 + 0x3e0c) = 0;
  uVar5 = DAT_002394e0;
  *(undefined4 *)(puVar1 + 0x3e30) = uVar2;
  *(undefined4 *)(puVar1 + 0x3e38) = uVar2;
  *(undefined4 *)(puVar1 + 0x3e3c) = uVar2;
  *(undefined4 *)(puVar1 + 0x3e1c) = 0x3f800000;
  *(undefined4 *)(puVar1 + 0x3e24) = 0x3f800000;
  *(undefined4 *)(puVar1 + 0x3e14) = 0;
  *(undefined4 *)(puVar1 + 0x3e20) = uVar3;
  *(undefined4 *)(puVar1 + 0x3e28) = uVar3;
  *(undefined4 *)(puVar1 + 0x3e2c) = 0;
  *(undefined4 *)(puVar1 + 0x3e34) = 0;
  *(undefined4 *)(puVar1 + 0x3e44) = 0;
  *(undefined4 *)(puVar1 + 0x3e48) = uVar3;
  *(undefined4 *)(puVar1 + 0x3e4c) = 0;
  *(undefined4 *)(puVar1 + 0x3e50) = uVar3;
  *(undefined4 *)(puVar1 + 0x3e58) = 0;
  *(undefined4 *)(puVar1 + 0x3e5c) = uVar3;
  *(undefined4 *)(puVar1 + 0x3e60) = 0;
  *(undefined4 *)(puVar1 + 0x3e64) = uVar3;
  *(undefined4 *)(puVar1 + 0x3e68) = 0;
  *(undefined4 *)(puVar1 + 0x3e6c) = uVar4;
  *(undefined4 *)(puVar1 + 0x3e74) = 0;
  *(undefined4 *)(puVar1 + 0x3e78) = uVar3;
  *(undefined4 *)(puVar1 + 16000) = 0;
  puVar1[0x3e54] = puVar1[0x3e54] | 3;
  puVar1[0x3e70] = puVar1[0x3e70] | 7;
  puVar1[0x3e7c] = puVar1[0x3e7c] | 3;
  *(undefined4 *)(puVar1 + 0x3e10) = uVar5;
  *(undefined4 *)(puVar1 + 0x3e18) = uVar5;
  *(undefined4 *)(puVar1 + 0x3e40) = uVar5;
  *(undefined4 *)(puVar1 + 0x3e84) = uVar3;
  *(undefined4 *)(puVar1 + 0x3e8c) = 0;
  *(undefined4 *)(puVar1 + 0x3e90) = uVar3;
  *(undefined4 *)(puVar1 + 0x3e94) = 0;
  *(undefined4 *)(puVar1 + 0x3e98) = uVar3;
  puVar1[0x3e88] = puVar1[0x3e88] | 3;
  return;
}



// ==== onvif_init_net @ 002398a0

void onvif_init_net(int param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  char *param2;
  undefined4 uVar7;
  pthread_t local_38;
  pthread_attr_t pStack_34;
  
  pbVar3 = DAT_0023997c;
  puts(DAT_00239980);
  iVar5 = DAT_00239984;
  bVar2 = *pbVar3;
  pbVar1 = (byte *)(DAT_00239984 + 0xb1c);
  *(byte *)(DAT_00239984 + 0xb1d) = *(byte *)(DAT_00239984 + 0xb1d) | 3;
  *(byte *)(iVar5 + 0xb1c) = *pbVar1 & 0x7f | 0x70;
  uVar4 = DAT_00239988;
  uVar7 = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)(iVar5 + 0xd64) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)(iVar5 + 0xd54) = uVar4;
  *(undefined4 *)(iVar5 + 0xd44) = uVar7;
  *pbVar3 = bVar2 | 4;
  pthread_attr_init(&pStack_34);
  pthread_attr_setstacksize(&pStack_34,0x8000);
  iVar5 = pthread_create(&local_38,&pStack_34,DAT_0023998c,(void *)0x0);
  if (iVar5 == 0) {
    pthread_attr_destroy(&pStack_34);
    pthread_detach(local_38);
    return;
  }
  piVar6 = __errno_location();
  param2 = strerror(*piVar6);
  printf(DAT_00239990,iVar5,param2);
  pthread_attr_destroy(&pStack_34);
  *pbVar3 = *pbVar3 & 0xfb;
  return;
}



// ==== onvif_init_net_interfaces @ 00239574

void onvif_init_net_interfaces(void)

{
  uint uVar1;
  ushort uVar2;
  undefined4 uVar3;
  ulong __request;
  int __fd;
  int iVar4;
  in_addr __in;
  char *__src;
  int iVar5;
  undefined4 uVar6;
  char *__src_00;
  uint uVar7;
  uint local_130;
  char *local_12c;
  char acStack_128 [260];
  
  __fd = socket(2,2,0);
  local_12c = acStack_128;
  local_130 = 0x100;
  ioctl(__fd,DAT_00239710,&local_130);
  uVar3 = DAT_00239714;
  uVar1 = local_130 >> 5;
  if (uVar1 != 0) {
    uVar7 = 0;
    __src_00 = local_12c;
LAB_002395d8:
    do {
      if (((*(short *)(__src_00 + 0x10) == 2) &&
          (iVar4 = ioctl(__fd,DAT_00239718,__src_00), iVar4 == 0)) &&
         (uVar2 = *(ushort *)(__src_00 + 0x10), (uVar2 & 8) == 0)) {
        iVar4 = onvif_add_net_interface();
        if (iVar4 == 0) break;
        __in.s_addr = *(in_addr_t *)(__src_00 + 0x14);
        *(uint *)(iVar4 + 0xf8) = uVar2 & 8;
        *(undefined4 *)(iVar4 + 0xf4) = 1;
        *(undefined4 *)(iVar4 + 0xcc) = 1;
        __src = inet_ntoa(__in);
        strcpy((char *)(iVar4 + 0xfc),__src);
        strncpy((char *)(iVar4 + 4),__src_00,99);
        iVar5 = ioctl(__fd,DAT_0023971c,__src_00);
        if (iVar5 == 0) {
          inet_ntoa((in_addr)*(in_addr_t *)(__src_00 + 0x14));
          uVar6 = get_prefix_len_by_mask();
          *(undefined4 *)(iVar4 + 0x11c) = uVar6;
        }
        else {
          *(undefined4 *)(iVar4 + 0x11c) = 0x18;
        }
        iVar5 = ioctl(__fd,DAT_00239720,__src_00);
        __request = DAT_00239724;
        if (iVar5 == 0) {
          *(undefined4 *)(iVar4 + 0xf0) = *(undefined4 *)(__src_00 + 0x10);
        }
        else {
          *(undefined4 *)(iVar4 + 0xf0) = uVar3;
        }
        iVar5 = ioctl(__fd,__request,__src_00);
        if (iVar5 == 0) {
          uVar7 = uVar7 + 1;
          snprintf((char *)(iVar4 + 0xd0),0x20,DAT_00239728,(uint)(byte)__src_00[0x12],
                   (uint)(byte)__src_00[0x13],(uint)(byte)__src_00[0x14],(uint)(byte)__src_00[0x15],
                   (uint)(byte)__src_00[0x16],(uint)(byte)__src_00[0x17]);
          __src_00 = __src_00 + 0x20;
          if (uVar1 == uVar7) break;
          goto LAB_002395d8;
        }
      }
      uVar7 = uVar7 + 1;
      __src_00 = __src_00 + 0x20;
    } while (uVar1 != uVar7);
  }
  close(__fd);
  return;
}



// ==== onvif_init_unique_address @ 002372a4

void onvif_init_unique_address(void)

{
  int *piVar1;
  char *__src;
  
  piVar1 = DAT_002372d8;
  if (*DAT_002372d8 == 0) {
    __src = (char *)onvif_uuid_create();
    strncpy(DAT_002372dc,__src,100);
    *piVar1 = 1;
    return;
  }
  return;
}



// ==== soap_process_request @ 0024136c

void soap_process_request(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  char *pcVar2;
  size_t sVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  pcVar2 = (char *)get_http_ctt(param_2);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = DAT_00242360;
  }
  else {
    sVar3 = strlen(pcVar2);
    piVar4 = (int *)xxx_hxml_parse(pcVar2,sVar3);
    if ((piVar4 != (int *)0x0) && (*piVar4 != 0)) {
      iVar5 = soap_strcmp(*piVar4,DAT_00242364);
      if (iVar5 == 0) {
        iVar5 = xml_node_soap_get(piVar4,DAT_00242368);
        if ((iVar5 == 0) || (iVar6 = xml_node_soap_get(iVar5,DAT_0024236c), iVar6 == 0)) {
          bVar1 = *DAT_00242370 & 2;
        }
        else {
          iVar6 = soap_auth_process();
          bVar1 = iVar6 == 0 & *DAT_00242370 >> 1;
        }
        if (bVar1 == 0) {
          iVar6 = xml_node_soap_get(piVar4,DAT_00242374);
          if (iVar6 == 0) {
            puts(DAT_0024239c);
          }
          else {
            if (*(int **)(iVar6 + 0x18) == (int *)0x0) {
              puts(DAT_00242390);
              iVar7 = **(int **)(iVar6 + 0x18);
            }
            else {
              iVar7 = **(int **)(iVar6 + 0x18);
              if (iVar7 == 0) {
                puts(DAT_00242394);
                iVar7 = **(int **)(iVar6 + 0x18);
              }
            }
            iVar7 = soap_strcmp(iVar7,DAT_00242378);
            if (iVar7 == 0) {
              soap_GetDeviceInformation(param_1,param_2);
              xml_node_del(piVar4);
              return;
            }
            iVar7 = soap_strcmp(**(undefined4 **)(iVar6 + 0x18),DAT_0024237c);
            if (iVar7 == 0) {
              soap_GetCapabilities(param_1,param_2,iVar6);
            }
            else {
              iVar7 = soap_strcmp(**(undefined4 **)(iVar6 + 0x18),DAT_00242388);
              if (iVar7 == 0) {
                soap_GetProfiles(param_1,param_2,iVar6);
              }
              else {
                iVar7 = soap_strcmp(**(undefined4 **)(iVar6 + 0x18),DAT_0024238c);
                if (iVar7 == 0) {
                  soap_GetProfile(param_1,param_2,iVar6);
                }
                else {
                  iVar7 = soap_strcmp(**(undefined4 **)(iVar6 + 0x18),DAT_00242398);
                  if (iVar7 == 0) {
                    soap_CreateProfile(param_1,param_2,iVar6);
                  }
                  else {
                    iVar7 = soap_strcmp(**(undefined4 **)(iVar6 + 0x18),DAT_002423a0);
                    if (iVar7 == 0) {
                      soap_DeleteProfile(param_1,param_2,iVar6);
                    }
                    else {
                      iVar7 = soap_strcmp(**(undefined4 **)(iVar6 + 0x18),DAT_002423a4);
                      if (iVar7 == 0) {
                        soap_AddVideoSourceConfiguration(param_1,param_2,iVar6);
                      }
                      else {
                        iVar7 = soap_strcmp(**(undefined4 **)(iVar6 + 0x18),DAT_002423a8);
                        if (iVar7 == 0) {
                          soap_RemoveVideoSourceConfiguration(param_1,param_2,iVar6);
                        }
                        else {
                          iVar7 = soap_strcmp(**(undefined4 **)(iVar6 + 0x18),DAT_002423ac);
                          if (iVar7 == 0) {
                            soap_AddAudioSourceConfiguration(param_1,param_2,iVar6);
                          }
                          else {
                            iVar7 = soap_strcmp(**(undefined4 **)(iVar6 + 0x18),DAT_002423b0);
                            if (iVar7 == 0) {
                              soap_RemoveAudioSourceConfiguration(param_1,param_2,iVar6);
                            }
                            else {
                              iVar7 = soap_strcmp(**(undefined4 **)(iVar6 + 0x18),DAT_002423b4);
                              if (iVar7 == 0) {
                                soap_AddVideoEncoderConfiguration(param_1,param_2,iVar6);
                              }
                              else {
                                iVar7 = soap_strcmp(**(undefined4 **)(iVar6 + 0x18),DAT_002423b8);
                                if (iVar7 == 0) {
                                  soap_RemoveVideoEncoderConfiguration(param_1,param_2,iVar6);
                                }
                                else {
                                  iVar7 = soap_strcmp(**(undefined4 **)(iVar6 + 0x18),DAT_002423bc);
                                  if (iVar7 == 0) {
                                    soap_AddAudioEncoderConfiguration(param_1,param_2,iVar6);
                                  }
                                  else {
                                    iVar7 = soap_strcmp(**(undefined4 **)(iVar6 + 0x18),DAT_002423c0
                                                       );
                                    if (iVar7 == 0) {
                                      soap_RemoveAudioEncoderConfiguration(param_1,param_2,iVar6);
                                    }
                                    else {
                                      iVar7 = soap_strcmp(**(undefined4 **)(iVar6 + 0x18),
                                                          DAT_002423c4);
                                      if (iVar7 == 0) {
                                        soap_build_send_rly(param_1,param_2,DAT_002423c8);
                                      }
                                      else {
                                        iVar7 = soap_strcmp(**(undefined4 **)(iVar6 + 0x18),
                                                            DAT_002423cc);
                                        if (iVar7 == 0) {
                                          soap_SetSystemDateAndTime(param_1,param_2,iVar6);
                                        }
                                        else {
                                          iVar7 = soap_strcmp(**(undefined4 **)(iVar6 + 0x18),
                                                              DAT_002423d0);
                                          if (iVar7 == 0) {
                                            soap_GetStreamUri(param_1,param_2,iVar6);
                                          }
                                          else {
                                            iVar7 = soap_strcmp(**(undefined4 **)(iVar6 + 0x18),
                                                                DAT_002423d4);
                                            if (iVar7 == 0) {
                                              soap_GetNetworkInterfaces(param_1,param_2);
                                            }
                                            else {
                                              iVar7 = soap_strcmp(**(undefined4 **)(iVar6 + 0x18),
                                                                  DAT_002423d8);
                                              if (iVar7 == 0) {
                                                soap_SetNetworkInterfaces(param_1,param_2,iVar6);
                                              }
                                              else {
                                                iVar7 = soap_strcmp(**(undefined4 **)(iVar6 + 0x18),
                                                                    DAT_002423dc);
                                                if (iVar7 == 0) {
                                                  soap_GetVideoSources(param_1,param_2);
                                                }
                                                else {
                                                  iVar7 = soap_strcmp(**(undefined4 **)
                                                                        (iVar6 + 0x18),DAT_002423e0)
                                                  ;
                                                  if (iVar7 == 0) {
                                                    soap_GetAudioSources(param_1,param_2);
                                                  }
                                                  else {
                                                    iVar7 = soap_strcmp(**(undefined4 **)
                                                                          (iVar6 + 0x18),
                                                                        DAT_002423e4);
                                                    if (iVar7 == 0) {
                                                      soap_GetVideoEncoderConfigurations
                                                                (param_1,param_2,iVar6);
                                                    }
                                                    else {
                                                      iVar7 = soap_strcmp(**(undefined4 **)
                                                                            (iVar6 + 0x18),
                                                                          DAT_002423e8);
                                                      if (iVar7 == 0) {
                                                        soap_GetCompatibleVideoEncoderConfigurations
                                                                  (param_1,param_2,iVar6);
                                                      }
                                                      else {
                                                        iVar7 = soap_strcmp(**(undefined4 **)
                                                                              (iVar6 + 0x18),
                                                                            DAT_002423ec);
                                                        if (iVar7 == 0) {
                                                          soap_GetAudioEncoderConfigurations
                                                                    (param_1,param_2);
                                                        }
                                                        else {
                                                          iVar7 = soap_strcmp(**(undefined4 **)
                                                                                (iVar6 + 0x18),
                                                                              DAT_002423f0);
                                                          if (iVar7 == 0) {
                                                                                                                        
                                                  soap_GetCompatibleAudioEncoderConfigurations
                                                            (param_1,param_2,iVar6);
                                                  }
                                                  else {
                                                    iVar7 = soap_strcmp(**(undefined4 **)
                                                                          (iVar6 + 0x18),
                                                                        DAT_002423f4);
                                                    if (iVar7 == 0) {
                                                      soap_GetVideoSourceConfigurations
                                                                (param_1,param_2);
                                                    }
                                                    else {
                                                      iVar7 = soap_strcmp(**(undefined4 **)
                                                                            (iVar6 + 0x18),
                                                                          DAT_002423f8);
                                                      if (iVar7 == 0) {
                                                        soap_GetVideoSourceConfiguration
                                                                  (param_1,param_2,iVar6);
                                                      }
                                                      else {
                                                        iVar7 = soap_strcmp(**(undefined4 **)
                                                                              (iVar6 + 0x18),
                                                                            DAT_002423fc);
                                                        if (iVar7 == 0) {
                                                          soap_GetVideoSourceConfigurationOptions
                                                                    (param_1,param_2,iVar6);
                                                        }
                                                        else {
                                                          iVar7 = soap_strcmp(**(undefined4 **)
                                                                                (iVar6 + 0x18),
                                                                              DAT_00242400);
                                                          if (iVar7 == 0) {
                                                            soap_SetVideoSourceConfiguration
                                                                      (param_1,param_2,iVar6);
                                                          }
                                                          else {
                                                            iVar7 = soap_strcmp(**(undefined4 **)
                                                                                  (iVar6 + 0x18),
                                                                                DAT_00242404);
                                                            if (iVar7 == 0) {
                                                              soap_GetAudioSourceConfigurations
                                                                        (param_1,param_2);
                                                            }
                                                            else {
                                                              iVar7 = soap_strcmp(**(undefined4 **)
                                                                                    (iVar6 + 0x18),
                                                                                  DAT_00242408);
                                                              if (iVar7 == 0) {
                                                                                                                                
                                                  soap_GetCompatibleAudioSourceConfigurations
                                                            (param_1,param_2,iVar6);
                                                  }
                                                  else {
                                                    iVar7 = soap_strcmp(**(undefined4 **)
                                                                          (iVar6 + 0x18),
                                                                        DAT_0024240c);
                                                    if (iVar7 == 0) {
                                                      soap_GetAudioSourceConfigurationOptions
                                                                (param_1,param_2,iVar6);
                                                    }
                                                    else {
                                                      iVar7 = soap_strcmp(**(undefined4 **)
                                                                            (iVar6 + 0x18),
                                                                          DAT_00242410);
                                                      if (iVar7 == 0) {
                                                        soap_GetAudioSourceConfiguration
                                                                  (param_1,param_2,iVar6);
                                                      }
                                                      else {
                                                        iVar7 = soap_strcmp(**(undefined4 **)
                                                                              (iVar6 + 0x18),
                                                                            DAT_00242414);
                                                        if (iVar7 == 0) {
                                                          soap_SetAudioSourceConfiguration
                                                                    (param_1,param_2,iVar6);
                                                        }
                                                        else {
                                                          iVar7 = soap_strcmp(**(undefined4 **)
                                                                                (iVar6 + 0x18),
                                                                              DAT_00242418);
                                                          if (iVar7 == 0) {
                                                            soap_GetVideoEncoderConfiguration
                                                                      (param_1,param_2,iVar6);
                                                          }
                                                          else {
                                                            iVar7 = soap_strcmp(**(undefined4 **)
                                                                                  (iVar6 + 0x18),
                                                                                DAT_0024241c);
                                                            if (iVar7 == 0) {
                                                              soap_SetVideoEncoderConfiguration
                                                                        (param_1,param_2,iVar6);
                                                            }
                                                            else {
                                                              iVar7 = soap_strcmp(**(undefined4 **)
                                                                                    (iVar6 + 0x18),
                                                                                  DAT_00242420);
                                                              if (iVar7 == 0) {
                                                                soap_GetAudioEncoderConfiguration
                                                                          (param_1,param_2,iVar6);
                                                              }
                                                              else {
                                                                iVar7 = soap_strcmp(**(undefined4 **
                                                                                      )(iVar6 + 0x18
                                                                                       ),
                                                  DAT_00242424);
                                                  if (iVar7 == 0) {
                                                    soap_SetAudioEncoderConfiguration
                                                              (param_1,param_2,iVar6);
                                                  }
                                                  else {
                                                    iVar7 = soap_strcmp(**(undefined4 **)
                                                                          (iVar6 + 0x18),
                                                                        DAT_00242428);
                                                    if (iVar7 == 0) {
                                                      soap_GetVideoEncoderConfigurationOptions
                                                                (param_1,param_2,iVar6);
                                                    }
                                                    else {
                                                      iVar7 = soap_strcmp(**(undefined4 **)
                                                                            (iVar6 + 0x18),
                                                                          DAT_0024242c);
                                                      if (iVar7 == 0) {
                                                        soap_GetAudioEncoderConfigurationOptions
                                                                  (param_1,param_2,iVar6);
                                                      }
                                                      else {
                                                        iVar7 = soap_strcmp(**(undefined4 **)
                                                                              (iVar6 + 0x18),
                                                                            DAT_00242430);
                                                        if (iVar7 == 0) {
                                                                                                                    
                                                  soap_GetCompatibleVideoSourceConfigurations
                                                            (param_1,param_2,iVar6);
                                                  }
                                                  else {
                                                    iVar7 = soap_strcmp(**(undefined4 **)
                                                                          (iVar6 + 0x18),
                                                                        DAT_00242434);
                                                    if (iVar7 == 0) {
                                                      soap_SystemReboot(param_1,param_2);
                                                    }
                                                    else {
                                                      iVar7 = soap_strcmp(**(undefined4 **)
                                                                            (iVar6 + 0x18),
                                                                          DAT_00242438);
                                                      if (iVar7 == 0) {
                                                        soap_SetSystemFactoryDefault
                                                                  (param_1,param_2,iVar6);
                                                      }
                                                      else {
                                                        iVar7 = soap_strcmp(**(undefined4 **)
                                                                              (iVar6 + 0x18),
                                                                            DAT_0024243c);
                                                        if (iVar7 == 0) {
                                                          soap_GetSystemLog(param_1,param_2,iVar6);
                                                        }
                                                        else {
                                                          iVar7 = soap_strcmp(**(undefined4 **)
                                                                                (iVar6 + 0x18),
                                                                              DAT_00242440);
                                                          if (iVar7 == 0) {
                                                            soap_GetServices(param_1,param_2,iVar6);
                                                          }
                                                          else {
                                                            iVar7 = soap_strcmp(**(undefined4 **)
                                                                                  (iVar6 + 0x18),
                                                                                DAT_00242444);
                                                            if (iVar7 == 0) {
                                                              soap_GetSnapshotUri(param_1,param_2,
                                                                                  iVar6);
                                                            }
                                                            else {
                                                              iVar7 = soap_strcmp(**(undefined4 **)
                                                                                    (iVar6 + 0x18),
                                                                                  DAT_00242448);
                                                              if (iVar7 == 0) {
                                                                soap_GetScopes(param_1,param_2);
                                                              }
                                                              else {
                                                                iVar7 = soap_strcmp(**(undefined4 **
                                                                                      )(iVar6 + 0x18
                                                                                       ),
                                                  DAT_0024244c);
                                                  if (iVar7 == 0) {
                                                    soap_AddScopes(param_1,param_2,iVar6);
                                                  }
                                                  else {
                                                    iVar7 = soap_strcmp(**(undefined4 **)
                                                                          (iVar6 + 0x18),
                                                                        DAT_00242450);
                                                    if (iVar7 == 0) {
                                                      soap_SetScopes(param_1,param_2,iVar6);
                                                    }
                                                    else {
                                                      iVar7 = soap_strcmp(**(undefined4 **)
                                                                            (iVar6 + 0x18),
                                                                          DAT_00242454);
                                                      if (iVar7 == 0) {
                                                        soap_RemoveScopes(param_1,param_2,iVar6);
                                                      }
                                                      else {
                                                        iVar7 = soap_strcmp(**(undefined4 **)
                                                                              (iVar6 + 0x18),
                                                                            DAT_00242458);
                                                        if (iVar7 == 0) {
                                                          soap_GetHostname(param_1,param_2);
                                                        }
                                                        else {
                                                          iVar7 = soap_strcmp(**(undefined4 **)
                                                                                (iVar6 + 0x18),
                                                                              DAT_0024245c);
                                                          if (iVar7 == 0) {
                                                            soap_SetHostname(param_1,param_2,iVar6);
                                                          }
                                                          else {
                                                            iVar7 = soap_strcmp(**(undefined4 **)
                                                                                  (iVar6 + 0x18),
                                                                                DAT_00242460);
                                                            if (iVar7 == 0) {
                                                              soap_SetHostnameFromDHCP
                                                                        (param_1,param_2,iVar6);
                                                            }
                                                            else {
                                                              iVar7 = soap_strcmp(**(undefined4 **)
                                                                                    (iVar6 + 0x18),
                                                                                  DAT_00242464);
                                                              if (iVar7 == 0) {
                                                                soap_GetNetworkProtocols
                                                                          (param_1,param_2);
                                                              }
                                                              else {
                                                                iVar7 = soap_strcmp(**(undefined4 **
                                                                                      )(iVar6 + 0x18
                                                                                       ),
                                                  DAT_00242468);
                                                  if (iVar7 == 0) {
                                                    soap_SetNetworkProtocols(param_1,param_2,iVar6);
                                                  }
                                                  else {
                                                    iVar7 = soap_strcmp(**(undefined4 **)
                                                                          (iVar6 + 0x18),
                                                                        DAT_0024246c);
                                                    if (iVar7 == 0) {
                                                      soap_GetNetworkDefaultGateway(param_1,param_2)
                                                      ;
                                                    }
                                                    else {
                                                      iVar7 = soap_strcmp(**(undefined4 **)
                                                                            (iVar6 + 0x18),
                                                                          DAT_00242470);
                                                      if (iVar7 == 0) {
                                                        soap_SetNetworkDefaultGateway
                                                                  (param_1,param_2,iVar6);
                                                      }
                                                      else {
                                                        iVar7 = soap_strcmp(**(undefined4 **)
                                                                              (iVar6 + 0x18),
                                                                            DAT_00242474);
                                                        if (iVar7 == 0) {
                                                          soap_GetDiscoveryMode(param_1,param_2);
                                                        }
                                                        else {
                                                          iVar7 = soap_strcmp(**(undefined4 **)
                                                                                (iVar6 + 0x18),
                                                                              DAT_00242478);
                                                          if (iVar7 == 0) {
                                                            soap_SetDiscoveryMode
                                                                      (param_1,param_2,iVar6);
                                                          }
                                                          else {
                                                            iVar7 = soap_strcmp(**(undefined4 **)
                                                                                  (iVar6 + 0x18),
                                                                                DAT_0024247c);
                                                            if (iVar7 == 0) {
                                                              soap_GetDNS(param_1,param_2);
                                                            }
                                                            else {
                                                              iVar7 = soap_strcmp(**(undefined4 **)
                                                                                    (iVar6 + 0x18),
                                                                                  DAT_00242480);
                                                              if (iVar7 == 0) {
                                                                soap_SetDNS(param_1,param_2,iVar6);
                                                              }
                                                              else {
                                                                iVar7 = soap_strcmp(**(undefined4 **
                                                                                      )(iVar6 + 0x18
                                                                                       ),
                                                  DAT_00242484);
                                                  if (iVar7 == 0) {
                                                    soap_GetNTP(param_1,param_2);
                                                  }
                                                  else {
                                                    iVar7 = soap_strcmp(**(undefined4 **)
                                                                          (iVar6 + 0x18),
                                                                        DAT_00242488);
                                                    if (iVar7 == 0) {
                                                      soap_SetNTP(param_1,param_2,iVar6);
                                                    }
                                                    else {
                                                      iVar7 = soap_strcmp(**(undefined4 **)
                                                                            (iVar6 + 0x18),
                                                                          DAT_0024248c);
                                                      if (iVar7 == 0) {
                                                        soap_GetServiceCapabilities
                                                                  (param_1,param_2,iVar6);
                                                      }
                                                      else {
                                                        iVar7 = soap_strcmp(**(undefined4 **)
                                                                              (iVar6 + 0x18),
                                                                            DAT_00242490);
                                                        if (iVar7 == 0) {
                                                          soap_GetEventProperties(param_1,param_2);
                                                        }
                                                        else {
                                                          iVar7 = soap_strcmp(**(undefined4 **)
                                                                                (iVar6 + 0x18),
                                                                              DAT_00242494);
                                                          if (iVar7 == 0) {
                                                            soap_Subscribe(param_1,param_2,iVar6);
                                                          }
                                                          else {
                                                            iVar7 = soap_strcmp(**(undefined4 **)
                                                                                  (iVar6 + 0x18),
                                                                                DAT_00242498);
                                                            if (iVar7 == 0) {
                                                              soap_Unsubscribe(param_1,param_2,iVar6
                                                                               ,iVar5);
                                                            }
                                                            else {
                                                              iVar7 = soap_strcmp(**(undefined4 **)
                                                                                    (iVar6 + 0x18),
                                                                                  DAT_0024249c);
                                                              if (iVar7 == 0) {
                                                                soap_Renew(param_1,param_2,iVar6,
                                                                           iVar5);
                                                              }
                                                              else {
                                                                iVar5 = soap_strcmp(**(undefined4 **
                                                                                      )(iVar6 + 0x18
                                                                                       ),
                                                  DAT_002424a0);
                                                  if (iVar5 == 0) {
                                                    soap_SetSynchronizationPoint(param_1,param_2);
                                                  }
                                                  else {
                                                    iVar5 = soap_strcmp(**(undefined4 **)
                                                                          (iVar6 + 0x18),
                                                                        DAT_002424a4);
                                                    if (iVar5 == 0) {
                                                      soap_GetWsdlUrl(param_1,param_2);
                                                    }
                                                    else {
                                                      iVar5 = soap_strcmp(**(undefined4 **)
                                                                            (iVar6 + 0x18),
                                                                          DAT_002424a8);
                                                      if (iVar5 == 0) {
                                                        soap_GetNodes(param_1,param_2);
                                                      }
                                                      else {
                                                        iVar5 = soap_strcmp(**(undefined4 **)
                                                                              (iVar6 + 0x18),
                                                                            DAT_002424ac);
                                                        if (iVar5 == 0) {
                                                          soap_GetNode(param_1,param_2,iVar6);
                                                        }
                                                        else {
                                                          iVar5 = soap_strcmp(**(undefined4 **)
                                                                                (iVar6 + 0x18),
                                                                              DAT_002424b0);
                                                          if (iVar5 == 0) {
                                                            soap_GetConfigurations(param_1,param_2);
                                                          }
                                                          else {
                                                            iVar5 = soap_strcmp(**(undefined4 **)
                                                                                  (iVar6 + 0x18),
                                                                                DAT_002424b4);
                                                            if (iVar5 == 0) {
                                                              soap_GetConfiguration
                                                                        (param_1,param_2,iVar6);
                                                            }
                                                            else {
                                                              iVar5 = soap_strcmp(**(undefined4 **)
                                                                                    (iVar6 + 0x18),
                                                                                  DAT_002424b8);
                                                              if (iVar5 == 0) {
                                                                soap_AddPTZConfiguration
                                                                          (param_1,param_2,iVar6);
                                                              }
                                                              else {
                                                                iVar5 = soap_strcmp(**(undefined4 **
                                                                                      )(iVar6 + 0x18
                                                                                       ),
                                                  DAT_002424bc);
                                                  if (iVar5 == 0) {
                                                    soap_RemovePTZConfiguration
                                                              (param_1,param_2,iVar6);
                                                  }
                                                  else {
                                                    iVar5 = soap_strcmp(**(undefined4 **)
                                                                          (iVar6 + 0x18),
                                                                        DAT_002424c0);
                                                    if (iVar5 == 0) {
                                                      soap_GetConfigurationOptions
                                                                (param_1,param_2,iVar6);
                                                    }
                                                    else {
                                                      iVar5 = soap_strcmp(**(undefined4 **)
                                                                            (iVar6 + 0x18),
                                                                          DAT_002424c4);
                                                      if (iVar5 == 0) {
                                                        soap_GetStatus(param_1,param_2,iVar6);
                                                      }
                                                      else {
                                                        iVar5 = soap_strcmp(**(undefined4 **)
                                                                              (iVar6 + 0x18),
                                                                            DAT_002424c8);
                                                        if (iVar5 == 0) {
                                                          soap_ContinuousMove(param_1,param_2,iVar6)
                                                          ;
                                                        }
                                                        else {
                                                          iVar5 = soap_strcmp(**(undefined4 **)
                                                                                (iVar6 + 0x18),
                                                                              DAT_002424cc);
                                                          if (iVar5 == 0) {
                                                            soap_Stop(param_1,param_2,iVar6);
                                                          }
                                                          else {
                                                            iVar5 = soap_strcmp(**(undefined4 **)
                                                                                  (iVar6 + 0x18),
                                                                                DAT_002424d0);
                                                            if (iVar5 == 0) {
                                                              soap_AbsoluteMove(param_1,param_2,
                                                                                iVar6);
                                                            }
                                                            else {
                                                              iVar5 = soap_strcmp(**(undefined4 **)
                                                                                    (iVar6 + 0x18),
                                                                                  DAT_002424d4);
                                                              if (iVar5 == 0) {
                                                                soap_RelativeMove(param_1,param_2,
                                                                                  iVar6);
                                                              }
                                                              else {
                                                                iVar5 = soap_strcmp(**(undefined4 **
                                                                                      )(iVar6 + 0x18
                                                                                       ),
                                                  DAT_002424d8);
                                                  if (iVar5 == 0) {
                                                    soap_SetPreset(param_1,param_2,iVar6);
                                                  }
                                                  else {
                                                    iVar5 = soap_strcmp(**(undefined4 **)
                                                                          (iVar6 + 0x18),
                                                                        DAT_002424dc);
                                                    if (iVar5 == 0) {
                                                      soap_GetPresets(param_1,param_2,iVar6);
                                                    }
                                                    else {
                                                      iVar5 = soap_strcmp(**(undefined4 **)
                                                                            (iVar6 + 0x18),
                                                                          DAT_002424e0);
                                                      if (iVar5 == 0) {
                                                        soap_RemovePreset(param_1,param_2,iVar6);
                                                      }
                                                      else {
                                                        iVar5 = soap_strcmp(**(undefined4 **)
                                                                              (iVar6 + 0x18),
                                                                            DAT_002424e4);
                                                        if (iVar5 == 0) {
                                                          soap_GotoPreset(param_1,param_2,iVar6);
                                                        }
                                                        else {
                                                          iVar5 = soap_strcmp(**(undefined4 **)
                                                                                (iVar6 + 0x18),
                                                                              DAT_002424e8);
                                                          if (iVar5 == 0) {
                                                            soap_GotoHomePosition
                                                                      (param_1,param_2,iVar6);
                                                          }
                                                          else {
                                                            iVar5 = soap_strcmp(**(undefined4 **)
                                                                                  (iVar6 + 0x18),
                                                                                DAT_002424ec);
                                                            if (iVar5 == 0) {
                                                              soap_SetHomePosition
                                                                        (param_1,param_2,iVar6);
                                                            }
                                                            else {
                                                              iVar5 = soap_strcmp(**(undefined4 **)
                                                                                    (iVar6 + 0x18),
                                                                                  DAT_002424f0);
                                                              if (iVar5 == 0) {
                                                                                                                                
                                                  soap_GetGuaranteedNumberOfVideoEncoderInstances
                                                            (param_1,param_2,iVar6);
                                                  }
                                                  else {
                                                    iVar5 = soap_strcmp(**(undefined4 **)
                                                                          (iVar6 + 0x18),
                                                                        DAT_002424f4);
                                                    if (iVar5 == 0) {
                                                      soap_GetImagingSettings(param_1,param_2,iVar6)
                                                      ;
                                                    }
                                                    else {
                                                      iVar5 = soap_strcmp(**(undefined4 **)
                                                                            (iVar6 + 0x18),
                                                                          DAT_002424f8);
                                                      if (iVar5 == 0) {
                                                        soap_SetImagingSettings
                                                                  (param_1,param_2,iVar6);
                                                      }
                                                      else {
                                                        iVar5 = soap_strcmp(**(undefined4 **)
                                                                              (iVar6 + 0x18),
                                                                            DAT_002424fc);
                                                        if (iVar5 == 0) {
                                                          soap_GetOptions(param_1,param_2,iVar6);
                                                        }
                                                        else {
                                                          iVar5 = soap_strcmp(**(undefined4 **)
                                                                                (iVar6 + 0x18),
                                                                              DAT_00242500);
                                                          if (iVar5 == 0) {
                                                            soap_GetMoveOptions(param_1,param_2,
                                                                                iVar6);
                                                          }
                                                          else {
                                                            iVar5 = soap_strcmp(**(undefined4 **)
                                                                                  (iVar6 + 0x18),
                                                                                DAT_00242504);
                                                            if (iVar5 == 0) {
                                                              soap_Move(param_1,param_2,iVar6);
                                                            }
                                                            else {
                                                              iVar5 = soap_strcmp(**(undefined4 **)
                                                                                    (iVar6 + 0x18),
                                                                                  DAT_00242508);
                                                              if (iVar5 == 0) {
                                                                puts(DAT_0024250c);
                                                                soap_build_send_rly(param_1,param_2,
                                                                                    DAT_00242510,0);
                                                              }
                                                              else {
                                                                iVar5 = soap_strcmp(**(undefined4 **
                                                                                      )(iVar6 + 0x18
                                                                                       ),
                                                  DAT_00242514);
                                                  if (iVar5 == 0) {
                                                    soap_CreateUsers(param_1,param_2,iVar6);
                                                  }
                                                  else {
                                                    iVar5 = soap_strcmp(**(undefined4 **)
                                                                          (iVar6 + 0x18),
                                                                        DAT_00242518);
                                                    if (iVar5 == 0) {
                                                      soap_DeleteUsers(param_1,param_2,iVar6);
                                                    }
                                                    else {
                                                      iVar5 = soap_strcmp(**(undefined4 **)
                                                                            (iVar6 + 0x18),
                                                                          DAT_0024251c);
                                                      if (iVar5 == 0) {
                                                        soap_SetUser(param_1,param_2,iVar6);
                                                      }
                                                      else {
                                                        iVar5 = soap_strcmp(**(undefined4 **)
                                                                              (iVar6 + 0x18),
                                                                            DAT_00242520);
                                                        if (iVar5 == 0) {
                                                          puts(DAT_00242524);
                                                        }
                                                        else {
                                                          iVar5 = soap_strcmp(**(undefined4 **)
                                                                                (iVar6 + 0x18),
                                                                              DAT_00242528);
                                                          if (iVar5 == 0) {
                                                            soap_StartFirmwareUpgrade
                                                                      (param_1,param_2,iVar6);
                                                          }
                                                          else {
                                                            iVar5 = soap_strcmp(**(undefined4 **)
                                                                                  (iVar6 + 0x18),
                                                                                DAT_0024252c);
                                                            if (iVar5 == 0) {
                                                              soap_GetOSDs(param_1,param_2,iVar6);
                                                            }
                                                            else {
                                                              iVar5 = soap_strcmp(**(undefined4 **)
                                                                                    (iVar6 + 0x18),
                                                                                  DAT_00242530);
                                                              if (iVar5 == 0) {
                                                                soap_GetOSD(param_1,param_2,iVar6);
                                                              }
                                                              else {
                                                                iVar5 = soap_strcmp(**(undefined4 **
                                                                                      )(iVar6 + 0x18
                                                                                       ),
                                                  DAT_00242534);
                                                  if (iVar5 == 0) {
                                                    soap_SetOSD(param_1,param_2,iVar6);
                                                  }
                                                  else {
                                                    iVar5 = soap_strcmp(**(undefined4 **)
                                                                          (iVar6 + 0x18),
                                                                        DAT_00242538);
                                                    if (iVar5 != 0) {
                                                      iVar5 = soap_strcmp(**(undefined4 **)
                                                                            (iVar6 + 0x18),
                                                                          DAT_0024253c);
                                                      if (iVar5 == 0) {
                                                        soap_CreateOSD(param_1,param_2,iVar6);
                                                      }
                                                      else {
                                                        iVar5 = soap_strcmp(**(undefined4 **)
                                                                              (iVar6 + 0x18),
                                                                            DAT_00242540);
                                                        if (iVar5 == 0) {
                                                          soap_DeleteOSD(param_1,param_2,iVar6);
                                                        }
                                                        else {
                                                          soap_err_rly(param_1,param_2,DAT_00242550,
                                                                       DAT_0024254c,0,DAT_00242548,
                                                                       400,DAT_00242544);
                                                        }
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          soap_security_rly(param_1,param_2);
        }
      }
      else {
        printf(DAT_00242380,(char *)*piVar4);
      }
      xml_node_del(piVar4);
      return;
    }
    pcVar2 = DAT_00242384;
  }
  puts(pcVar2);
  return;
}



// ==== soap_auth_process @ 00241248

bool soap_auth_process(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_158 [20];
  char acStack_144 [100];
  undefined1 auStack_e0 [204];
  
  iVar1 = xml_node_soap_get(param_1,DAT_00241358);
  if (iVar1 != 0) {
    iVar2 = xml_node_soap_get(iVar1,DAT_0024135c);
    iVar3 = xml_node_soap_get(iVar1,DAT_00241360);
    iVar4 = xml_node_soap_get(iVar1,DAT_00241364);
    iVar1 = xml_node_soap_get(iVar1,DAT_00241368);
    if ((((iVar2 != 0) && (iVar3 != 0 && *(int *)(iVar2 + 8) != 0)) &&
        (iVar4 != 0 && *(int *)(iVar3 + 8) != 0)) &&
       (((iVar1 != 0 && *(int *)(iVar4 + 8) != 0 && (*(int *)(iVar1 + 8) != 0)) &&
        (iVar2 = onvif_get_user_pass(), iVar2 != 0)))) {
      uVar5 = base64_decode(*(undefined4 *)(iVar4 + 8),auStack_e0,200);
      soap_calc_digest(*(undefined4 *)(iVar1 + 8),auStack_e0,uVar5,iVar2,auStack_158);
      base64_encode(auStack_158,0x14,acStack_144,100);
      iVar1 = strcmp(acStack_144,*(char **)(iVar3 + 8));
      return iVar1 == 0;
    }
  }
  return false;
}



// ==== soap_calc_digest @ 002411d4

void soap_calc_digest(char *param_1,undefined4 param_2,undefined4 param_3,char *param_4,
                     undefined4 param_5)

{
  size_t sVar1;
  undefined1 auStack_74 [96];
  
  sha1_starts(auStack_74);
  sha1_update(auStack_74,param_2,param_3);
  sVar1 = strlen(param_1);
  sha1_update(auStack_74,param_1,sVar1);
  sVar1 = strlen(param_4);
  sha1_update(auStack_74,param_4,sVar1);
  sha1_finish(auStack_74,param_5);
  return;
}



// ==== soap_build_send_rly @ 0023c544

undefined4
soap_build_send_rly(undefined4 param_1,undefined4 param_2,code *param_3,undefined4 param_4)

{
  void *__ptr;
  int iVar1;
  undefined4 uVar2;
  
  __ptr = malloc(0x4000);
  if (__ptr == (void *)0x0) {
    puts(DAT_0023c5c8);
    return 0xffffffff;
  }
  iVar1 = (*param_3)(__ptr,0x4000,param_4);
  if (iVar1 < 0) {
    uVar2 = soap_build_err_rly(param_1,param_2,iVar1);
  }
  else {
    uVar2 = soap_http_rly(param_1,param_2,__ptr);
  }
  free(__ptr);
  return uVar2;
}



// ==== soap_http_rly @ 0023bd0c

size_t soap_http_rly(int *param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  char *param0;
  char *param2;
  int iVar1;
  size_t __n;
  
  param0 = malloc(param_4 + 0x400);
  if (param0 == (char *)0x0) {
    return 0xffffffff;
  }
  param2 = (char *)get_http_headline(param_2,DAT_0023bda8);
  iVar1 = sprintf(param0,DAT_0023bdac,param2,param_4);
  __n = param_4 + iVar1;
  memcpy(param0 + iVar1,param_3,param_4);
  param0[__n] = '\0';
  log_print(DAT_0023bdb0,param0);
  send(*param_1,param0,__n,0);
  free(param0);
  return __n;
}



// ==== http_srv_net_init @ 00234550

undefined4 http_srv_net_init(int param_1)

{
  int iVar1;
  char *param1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_24;
  sockaddr local_20;
  
  local_24 = 1;
  iVar1 = socket(2,1,0);
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 < 0) {
    uVar2 = sys_os_get_socket_error();
    uVar3 = 0xffffffff;
    log_print(DAT_00234668,uVar2);
  }
  else {
    setsockopt(iVar1,1,2,&local_24,4);
    local_20.sa_data._0_2_ =
         (ushort)((uint)*(int *)(param_1 + 8) >> 8) & 0xff | (ushort)(*(int *)(param_1 + 8) << 8);
    local_20.sa_family = 2;
    local_20.sa_data[2] = '\0';
    local_20.sa_data[3] = '\0';
    local_20.sa_data[4] = '\0';
    local_20.sa_data[5] = '\0';
    iVar1 = bind(*(int *)(param_1 + 4),&local_20,0x10);
    if (iVar1 == -1) {
      param1 = (char *)sys_os_get_socket_error();
      printf(DAT_00234664,param1);
      uVar3 = sys_os_get_socket_error();
      log_print(DAT_00234664,uVar3);
      close(*(int *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
      uVar3 = 0xffffffff;
    }
    else {
      iVar1 = listen(*(int *)(param_1 + 4),10);
      if (iVar1 < 0) {
        uVar2 = sys_os_get_socket_error();
        uVar3 = 0xffffffff;
        log_print(DAT_0023466c,uVar2);
        close(*(int *)(param_1 + 4));
      }
      else {
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}



// ==== http_srv_init @ 00234670

undefined4
http_srv_init(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  memset(param_1,0,0x20);
  param_1[3] = param_2;
  param_1[2] = param_3;
  iVar1 = pps_ctx_fl_init(param_4,DAT_00234704,1);
  param_1[5] = iVar1;
  if (iVar1 != 0) {
    iVar1 = pps_ctx_ul_init(iVar1,1);
    param_1[6] = iVar1;
    if ((iVar1 != 0) && (iVar1 = http_srv_net_init(param_1), iVar1 == 0)) {
      *param_1 = 1;
      uVar2 = sys_os_create_thread(DAT_00234708,param_1);
      param_1[7] = uVar2;
      return 0;
    }
  }
  return 0xffffffff;
}



// ==== http_srv_deinit @ 00234b44

void http_srv_deinit(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[7];
  *param_1 = 0;
  while (iVar1 != 0) {
    usleep(1000);
    iVar1 = param_1[7];
  }
  pps_ul_free(param_1[6]);
  pps_fl_free(param_1[5]);
  close(param_1[1]);
  param_1[1] = 0xffffffff;
  return;
}



// ==== http_onvif_req @ 00254850

undefined4 http_onvif_req(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 < 0xc01) {
    uVar1 = FUN_0025475c();
    return uVar1;
  }
  return 0;
}



// ==== http_onvif_trans @ 00254864

undefined4 http_onvif_trans(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  in_addr_t iVar1;
  int __fd;
  
  iVar1 = inet_addr((char *)(param_1 + 2));
  __fd = tcp_connect_timeout(iVar1,param_1[1],param_2);
  *param_1 = __fd;
  if (__fd < 1) {
    puts(DAT_002548d4);
    return 0;
  }
  if (param_4 < 0xc01) {
    FUN_0025475c(param_1,param_3,param_4);
    __fd = *param_1;
  }
  close(__fd);
  return 1;
}



// ==== onvif_probe_init @ 00232178

int onvif_probe_init(void)

{
  int __fd;
  int iVar1;
  char *pcVar2;
  undefined4 local_30;
  undefined4 local_2c;
  in_addr_t local_28 [2];
  sockaddr local_20;
  
  local_2c = DAT_00232304;
  local_30 = 1;
  __fd = socket(2,2,0);
  if (__fd < 0) {
    puts(DAT_00232324);
    iVar1 = -1;
  }
  else {
    local_20.sa_data._0_2_ = SUB42(DAT_00232308,0);
    local_20.sa_family = 2;
    local_20.sa_data[2] = '\0';
    local_20.sa_data[3] = '\0';
    local_20.sa_data[4] = '\0';
    local_20.sa_data[5] = '\0';
    iVar1 = bind(__fd,&local_20,0x10);
    if (iVar1 == -1) {
      pcVar2 = (char *)sys_os_get_socket_error();
      printf(DAT_00232320,pcVar2);
      close(__fd);
      iVar1 = -1;
    }
    else {
      iVar1 = setsockopt(__fd,1,7,&local_2c,4);
      if (iVar1 != 0) {
        puts(DAT_00232314);
      }
      iVar1 = setsockopt(__fd,1,8,&local_2c,4);
      if (iVar1 != 0) {
        puts(DAT_0023231c);
      }
      iVar1 = setsockopt(__fd,1,2,&local_30,4);
      if (iVar1 != 0) {
        puts(DAT_00232318);
      }
      local_28[0] = inet_addr(DAT_0023230c);
      local_28[1] = 0;
      iVar1 = setsockopt(__fd,0,0x23,local_28,8);
      if (iVar1 < 0) {
        pcVar2 = (char *)sys_os_get_socket_error();
        iVar1 = -1;
        printf(DAT_00232328,pcVar2);
        close(__fd);
      }
      else {
        puts(DAT_00232310);
        iVar1 = __fd;
      }
    }
  }
  return iVar1;
}



// ==== onvif_probe_net_rx @ 0023256c

undefined4 onvif_probe_net_rx(uint param_1)

{
  int iVar1;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  socklen_t sStack_10134;
  timeval tStack_10130;
  sockaddr sStack_10128;
  char acStack_10118 [124];
  undefined4 uStack_1009c;
  fd_set fStack_10098;
  undefined1 auStack_10018 [65540];
  
  memset(auStack_10018,0,0x10000);
  memset(acStack_10118,0,0x80);
  puVar6 = &uStack_1009c;
  do {
    puVar6 = puVar6 + 1;
    *puVar6 = 0;
  } while (fStack_10098.fds_bits + 0x1f != puVar6);
  fStack_10098.fds_bits[param_1 >> 5] = fStack_10098.fds_bits[param_1 >> 5] | 1 << (param_1 & 0x1f);
  tStack_10130.tv_sec = 0;
  tStack_10130.tv_usec = DAT_00232760;
  iVar1 = select(param_1 + 1,&fStack_10098,(fd_set *)0x0,(fd_set *)0x0,&tStack_10130);
  uVar4 = 0;
  if (iVar1 != 0) {
    if (iVar1 < 0) {
      pcVar5 = (char *)sys_os_get_socket_error();
      printf(DAT_00232784,pcVar5);
      uVar4 = 0xffffffff;
    }
    else {
      sStack_10134 = 0x10;
      sVar2 = recvfrom(param_1,auStack_10018,0x10000,0,&sStack_10128,&sStack_10134);
      if (sVar2 < 0) {
        pcVar5 = (char *)sys_os_get_socket_error();
        printf(DAT_00232788,pcVar5);
        uVar4 = 0xffffffff;
      }
      else {
        iVar1 = xxx_hxml_parse(auStack_10018);
        if (iVar1 == 0) {
          puts(DAT_00232780);
        }
        else {
          iVar3 = xml_node_soap_get(iVar1,DAT_00232764);
          if (((iVar3 != 0) && (iVar3 = xml_node_soap_get(iVar3,DAT_00232768), iVar3 != 0)) &&
             (*(char **)(iVar3 + 8) != (char *)0x0)) {
            strcpy(acStack_10118,*(char **)(iVar3 + 8));
          }
          iVar3 = xml_node_soap_get(iVar1,DAT_0023276c);
          if (((iVar3 != 0) && (iVar3 = xml_node_soap_get(iVar3,DAT_00232770), iVar3 != 0)) &&
             ((iVar3 = xml_node_soap_get(iVar3,DAT_00232774), iVar3 == 0 ||
              ((*(int *)(iVar3 + 8) == 0 ||
               (iVar3 = soap_strcmp(*(int *)(iVar3 + 8),DAT_00232778), iVar3 == 0)))))) {
            puts(DAT_0023277c);
            onvif_probe_rly(acStack_10118,param_1,sStack_10128.sa_data._2_4_,
                            sStack_10128.sa_data._0_2_);
            xml_node_del(iVar1);
            return 0;
          }
        }
        xml_node_del(iVar1);
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}



// ==== onvif_probe_rly @ 0023232c

size_t onvif_probe_rly(char *param_1,int param_2,uint param_3,undefined2 param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  size_t __n;
  sockaddr local_2894;
  char acStack_2884 [100];
  undefined1 auStack_2820 [567];
  char acStack_25e9 [9673];
  
  iVar4 = DAT_00232534;
  if ((param_1 == (char *)0x0) || ((*DAT_00232530 & 1) == 0)) {
    return 0xffffffff;
  }
  memset(acStack_2884,0,100);
  iVar1 = (**(code **)(iVar4 + 0x40))(acStack_2884);
  if (iVar1 == 0) {
    memcpy(auStack_2820,DAT_00232538,0x238);
    pcVar2 = (char *)onvif_uuid_create();
    iVar1 = snprintf(acStack_25e9,DAT_00232540,DAT_0023253c,pcVar2,param_1);
    pcVar2 = (char *)onvif_get_unique_address();
    iVar3 = snprintf(acStack_25e9 + iVar1,0x2800 - (iVar1 + 0x237),DAT_00232544,pcVar2);
    iVar3 = iVar1 + 0x237 + iVar3;
    iVar1 = snprintf(acStack_25e9 + iVar3 + -0x237,0x2800 - iVar3,DAT_00232548);
    iVar3 = iVar3 + iVar1;
    iVar1 = snprintf(acStack_25e9 + iVar3 + -0x237,0x2800 - iVar3,DAT_0023254c);
    iVar3 = iVar3 + iVar1;
    iVar1 = snprintf(acStack_25e9 + iVar3 + -0x237,0x2800 - iVar3,DAT_00232550);
    iVar3 = iVar3 + iVar1;
    iVar4 = snprintf(acStack_25e9 + iVar3 + -0x237,0x2800 - iVar3,DAT_00232554,acStack_2884,
                     *(int *)(iVar4 + 0x28));
    local_2894.sa_family = 2;
    __n = iVar3 + iVar4;
    local_2894.sa_data._0_2_ = param_4;
    local_2894.sa_data._2_4_ = param_3;
    sVar5 = sendto(param_2,auStack_2820,__n,0,&local_2894,0x10);
    if (__n != sVar5) {
      printf(DAT_00232558,sVar5,__n,
             (param_3 ^ (param_3 >> 0x10 | param_3 << 0x10)) >> 8 & 0xffff00ff ^
             (param_3 >> 8 | param_3 << 0x18));
    }
    local_2894.sa_family = 2;
    local_2894.sa_data._2_4_ = inet_addr(DAT_0023255c);
    local_2894.sa_data._0_2_ = SUB42(DAT_00232560,0);
    sVar5 = sendto(param_2,auStack_2820,__n,0,&local_2894,0x10);
    if (__n == sVar5) {
      sVar5 = __n;
    }
    else {
      printf(DAT_00232564,sVar5,__n);
    }
  }
  else {
    puts(DAT_00232568);
    sVar5 = 0xffffffff;
  }
  return sVar5;
}



// ==== onvif_discovery_thread @ 0023295c

undefined4 onvif_discovery_thread(void)

{
  byte bVar1;
  byte *pbVar2;
  size_t sVar3;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined2 uStack_7c;
  undefined1 local_7a;
  
  pbVar2 = DAT_002329f4;
  local_90 = *DAT_002329f0;
  uStack_8c = DAT_002329f0[1];
  uStack_88 = DAT_002329f0[2];
  uStack_84 = DAT_002329f0[3];
  uStack_80 = DAT_002329f0[4];
  uStack_7c = (undefined2)DAT_002329f0[5];
  local_7a = (undefined1)((uint)DAT_002329f0[5] >> 0x10);
  pushPthreadInfo(&local_90,0x16);
  onvif_hello(*(undefined4 *)(pbVar2 + 0x38));
  bVar1 = *pbVar2;
  while ((bVar1 & 2) != 0) {
    onvif_probe_net_rx(*(undefined4 *)(pbVar2 + 0x38));
    usleep(1000);
    bVar1 = *pbVar2;
  }
  pbVar2[0x3c] = 0;
  pbVar2[0x3d] = 0;
  pbVar2[0x3e] = 0;
  pbVar2[0x3f] = 0;
  sVar3 = strlen((char *)&local_90);
  popPthreadInfo(&local_90,sVar3);
  return 0;
}



// ==== onvif_get_local_ip @ 0023a5b0

char * onvif_get_local_ip(void)

{
  in_addr __in;
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  __in.s_addr = get_default_if_ip();
  if (__in.s_addr != 0) {
LAB_0023a5ec:
    pcVar2 = inet_ntoa(__in);
    return pcVar2;
  }
  iVar1 = get_if_nums();
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      __in.s_addr = get_if_ip(iVar3);
      iVar3 = iVar3 + 1;
      if (__in.s_addr != 0) goto LAB_0023a5ec;
    } while (iVar1 != iVar3);
  }
  return (char *)0x0;
}



// ==== onvif_get_local_ip2 @ 0023a5fc

undefined4 onvif_get_local_ip2(void *param_1)

{
  in_addr iVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  
  iVar1.s_addr = get_default_if_ip();
  if (iVar1.s_addr != 0) {
    pcVar3 = inet_ntoa(iVar1);
    sVar4 = strlen(pcVar3);
    memcpy(param_1,pcVar3,sVar4);
    return 0;
  }
  iVar2 = get_if_nums();
  iVar5 = 0;
  if (0 < iVar2) {
    do {
      while( true ) {
        iVar1.s_addr = get_if_ip(iVar5);
        iVar5 = iVar5 + 1;
        if (iVar1.s_addr == 0) break;
        pcVar3 = inet_ntoa(iVar1);
        sVar4 = strlen(pcVar3);
        memcpy(param_1,pcVar3,sVar4);
        if (iVar2 == iVar5) {
          return 0xffffffff;
        }
      }
    } while (iVar2 != iVar5);
  }
  return 0xffffffff;
}



// ==== yy_onvif_manager_get_local_ip @ 00230ea4

undefined4 yy_onvif_manager_get_local_ip(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  int local_c;
  
  iVar1 = HY6();
  if (iVar1 != 0) {
    local_c = 0;
    iVar1 = yy_net_manager_wifi_get_status(&local_c);
    if ((iVar1 == 0) && ((local_c == 5 || (local_c == 6)))) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      iVar1 = yy_net_wifi_station_get_ip(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      yy_log_print(3,DAT_00230f94,DAT_00230f90,DAT_00230f84,DAT_00230f8c,DAT_00230f88);
    }
  }
  return 0xffffffff;
}



// ==== yy_onvif_manager_th @ 0022fe38

/* yy_onvif_manager_th(void*) */

undefined4 yy_onvif_manager_th(void *param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_40c [984];
  char acStack_34 [16];
  char acStack_24 [16];
  uint local_14;
  
  prctl(0xf,DAT_002301b0);
  local_14 = 0;
  pvVar1 = memset(acStack_24,0,0x10);
  while (*(int *)(*DAT_002301b4 + 0xc4) != 0) {
    iVar2 = yy_prompt_get_secret_mode_onoff();
    if (iVar2 == 0) {
      iVar2 = yy_time_gettick_s();
      if (1 < (uint)(iVar2 - *(int *)(*DAT_002301b4 + 0xc0))) {
        yy_onvif_manager_add_multicast_route();
        iVar2 = *DAT_002301b4;
        uVar3 = yy_time_gettick_s();
        *(undefined4 *)(iVar2 + 0xc0) = uVar3;
      }
      if (((*(int *)(*DAT_002301b4 + 4) == 0) || (local_14 == 0)) ||
         (iVar2 = yy_onvif_manager_check_local_ip_changed(), iVar2 == 0)) {
        if (*(int *)(*DAT_002301b4 + 4) == 0) {
          if (local_14 != 0) {
            yy_onvif_stop();
            local_14 = (uint)(local_14 == 0);
          }
        }
        else if (local_14 == 0) {
          memset(auStack_40c,0,0x3d8);
          pthread_mutex_lock((pthread_mutex_t *)(*DAT_002301b4 + 0xcc));
          yy_onvif_manager_update_setting(auStack_40c);
          pthread_mutex_unlock((pthread_mutex_t *)(*DAT_002301b4 + 0xcc));
          iVar2 = yy_onvif_start(auStack_40c);
          if (iVar2 == 0) {
            local_14 = (uint)(local_14 == 0);
            pthread_mutex_lock((pthread_mutex_t *)(*DAT_002301b4 + 0xcc));
            strcpy(acStack_24,(char *)(*DAT_002301b4 + 0x4c));
            pthread_mutex_unlock((pthread_mutex_t *)(*DAT_002301b4 + 0xcc));
          }
        }
        else {
          pthread_mutex_lock((pthread_mutex_t *)(*DAT_002301b4 + 0xcc));
          memset(acStack_34,0,0x10);
          strcpy(acStack_34,(char *)(*DAT_002301b4 + 0x4c));
          pthread_mutex_unlock((pthread_mutex_t *)(*DAT_002301b4 + 0xcc));
          iVar2 = strcmp(acStack_34,acStack_24);
          if (iVar2 != 0) {
            yy_onvif_set_password(DAT_002301bc,acStack_34);
            strcpy(acStack_24,acStack_34);
          }
        }
        pvVar1 = (void *)usleep(DAT_002301b8);
      }
      else {
        yy_rtsp_manager_restart();
        yy_onvif_stop();
        memset(auStack_40c,0,0x3d8);
        pthread_mutex_lock((pthread_mutex_t *)(*DAT_002301b4 + 0xcc));
        yy_onvif_manager_update_setting(auStack_40c);
        pthread_mutex_unlock((pthread_mutex_t *)(*DAT_002301b4 + 0xcc));
        yy_onvif_start(auStack_40c);
        pvVar1 = (void *)usleep(DAT_002301b8);
      }
    }
    else {
      if (local_14 != 0) {
        yy_onvif_stop();
        local_14 = 0;
      }
      pvVar1 = (void *)usleep(DAT_002301b8);
    }
  }
  yy_onvif_stop(pvVar1);
  return 0;
}



// ==== yy_onvif_start @ 00231e1c

undefined4 yy_onvif_start(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  yy_log_print(2,DAT_00231ec4,DAT_00231ec0,DAT_00231eb8,0x14,DAT_00231ebc);
  iVar1 = onvif_server_start(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    yy_log_print(4,DAT_00231ec4,DAT_00231ec8,DAT_00231eb8,0x18,DAT_00231ebc,iVar1);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



// ==== yy_onvif_stop @ 00231ecc

undefined4 yy_onvif_stop(void)

{
  undefined4 uVar1;
  
  yy_log_print(2,DAT_00231f1c,DAT_00231f18,DAT_00231f10,0x27,DAT_00231f14);
  uVar1 = onvif_server_stop();
  return uVar1;
}



