// ONVIF PTZ: SOAP parse/build, node description, handlers, ranges
// Decompiled by Ghidra from yy_cam (md5 c77fdbe0da967f1f834c40a9ca0a2de9).
// For interoperability / security research on hardware you own. See ../../README.md.
// Symbol names are our annotations; original code is proprietary (Anyka/Tuya/OEM).

// ==== soap_ContinuousMove @ 0023fbf0

void soap_ContinuousMove(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_8c [124];
  
  puts(DAT_0023fc98);
  iVar1 = xml_node_soap_get(param_3,DAT_0023fc9c);
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert(DAT_0023fcb0,DAT_0023fcac,DAT_0023fca8);
  }
  memset(auStack_8c,0,0x7c);
  iVar1 = parse_ContinuousMove(iVar1,auStack_8c);
  if ((iVar1 == 0) && (iVar1 = onvif_ContinuousMove(auStack_8c), iVar1 == 0)) {
    soap_build_send_rly(param_1,param_2,DAT_0023fca0,0);
    return;
  }
  soap_build_err_rly(param_1,param_2);
  return;
}



// ==== parse_ContinuousMove @ 00247aec

undefined4 parse_ContinuousMove(int param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert(DAT_00247bb0,DAT_00247bac,DAT_00247ba8);
  }
  iVar2 = xml_node_soap_get(param_1,DAT_00247b98);
  if ((iVar2 != 0) && (*(char **)(iVar2 + 8) != (char *)0x0)) {
    strncpy((char *)(param_2 + 4),*(char **)(iVar2 + 8),99);
  }
  iVar2 = xml_node_soap_get(param_1,DAT_00247b9c);
  if (iVar2 != 0) {
    parse_PTZSpeed(iVar2,param_2 + 0x68);
  }
  iVar2 = xml_node_soap_get(param_1,DAT_00247ba0);
  if ((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) {
    bVar1 = parse_XSDDuration(*(int *)(iVar2 + 8),param_2 + 0x78);
    *param_2 = bVar1 & 1 | *param_2 & 0xfe;
  }
  return 0;
}



// ==== parse_PTZSpeed @ 0024796c

undefined4 parse_PTZSpeed(undefined4 param_1,byte *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  iVar1 = xml_node_soap_get(param_1,DAT_00247a20);
  if (iVar1 != 0) {
    pcVar2 = (char *)xml_attr_get(iVar1,DAT_00247a24);
    if (pcVar2 != (char *)0x0) {
      *param_2 = *param_2 | 1;
      atof(pcVar2);
      uVar3 = __aeabi_d2f();
      *(undefined4 *)(param_2 + 4) = uVar3;
    }
    pcVar2 = (char *)xml_attr_get(iVar1,DAT_00247a24);
    if (pcVar2 != (char *)0x0) {
      *param_2 = *param_2 | 2;
      atof(pcVar2);
      uVar3 = __aeabi_d2f();
      *(undefined4 *)(param_2 + 8) = uVar3;
    }
  }
  iVar1 = xml_node_soap_get(param_1,DAT_00247a28);
  if ((iVar1 != 0) && (pcVar2 = (char *)xml_attr_get(iVar1,DAT_00247a24), pcVar2 != (char *)0x0)) {
    *param_2 = *param_2 | 4;
    atof(pcVar2);
    uVar3 = __aeabi_d2f();
    *(undefined4 *)(param_2 + 0xc) = uVar3;
  }
  return 0;
}



// ==== onvif_ContinuousMove @ 00243218

uint onvif_ContinuousMove(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  time_t local_48;
  tm local_44;
  
  iVar2 = onvif_find_profile(param_1 + 4);
  if (iVar2 == 0) {
    uVar4 = 0xfffffff3;
  }
  else {
    iVar2 = *(int *)(iVar2 + 0x14);
    if (iVar2 == 0) {
      return 0xfffffff0;
    }
    bVar1 = *(byte *)(param_1 + 0x68);
    if ((bVar1 & 1) != 0) {
      uVar5 = *(undefined4 *)(param_1 + 0x6c);
      __aeabi_fsub(uVar5,*(undefined4 *)(iVar2 + 0x100));
      uVar6 = __aeabi_f2d();
      iVar3 = __aeabi_dcmplt((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),DAT_00243520,DAT_00243524);
      if (iVar3 != 0) {
        return 0xffffffe5;
      }
      __aeabi_fsub(uVar5,*(undefined4 *)(iVar2 + 0x104));
      uVar6 = __aeabi_f2d();
      iVar3 = __aeabi_dcmpgt((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),DAT_00243520,DAT_00243528);
      if (iVar3 != 0) {
        return 0xffffffe5;
      }
    }
    if ((bVar1 & 2) != 0) {
      uVar5 = *(undefined4 *)(param_1 + 0x70);
      __aeabi_fsub(uVar5,*(undefined4 *)(iVar2 + 0x108));
      uVar6 = __aeabi_f2d();
      iVar3 = __aeabi_dcmplt((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),DAT_00243520,DAT_00243524);
      if (iVar3 != 0) {
        return 0xffffffe5;
      }
      __aeabi_fsub(uVar5,*(undefined4 *)(iVar2 + 0x10c));
      uVar6 = __aeabi_f2d();
      iVar3 = __aeabi_dcmpgt((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),DAT_00243520,DAT_00243528);
      if (iVar3 != 0) {
        return 0xffffffe5;
      }
    }
    if ((bVar1 & 4) != 0) {
      uVar5 = *(undefined4 *)(param_1 + 0x74);
      __aeabi_fsub(uVar5,*(undefined4 *)(iVar2 + 0x110));
      uVar6 = __aeabi_f2d();
      iVar3 = __aeabi_dcmplt((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),DAT_00243520,DAT_00243524);
      if (iVar3 != 0) {
        return 0xffffffe5;
      }
      __aeabi_fsub(uVar5,*(undefined4 *)(iVar2 + 0x114));
      uVar6 = __aeabi_f2d();
      iVar2 = __aeabi_dcmpgt((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),DAT_00243520,DAT_00243528);
      if (iVar2 != 0) {
        return 0xffffffe5;
      }
    }
    puts(DAT_0024352c);
    if (*(code **)(DAT_00243530 + 0x44) != (code *)0x0) {
      (**(code **)(DAT_00243530 + 0x44))
                (*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x70),
                 *(undefined4 *)(param_1 + 0x74));
    }
    iVar2 = __aeabi_fcmpeq(*(undefined4 *)(param_1 + 0x70),0);
    if (iVar2 == 0) {
      iVar2 = pthread_create((pthread_t *)&local_44,(pthread_attr_t *)0x0,DAT_00243554,
                             (void *)(param_1 + 0x70));
      if (iVar2 == 0) {
        pthread_detach(local_44.tm_sec);
        puts(DAT_0024355c);
        *DAT_00243560 = *(undefined4 *)(param_1 + 0x70);
      }
      else {
        puts(DAT_00243558);
      }
    }
    iVar2 = __aeabi_fcmpeq(*(undefined4 *)(param_1 + 0x74),0);
    if (iVar2 == 0) {
      iVar2 = pthread_create((pthread_t *)&local_44,(pthread_attr_t *)0x0,DAT_0024354c,
                             (void *)(param_1 + 0x74));
      if (iVar2 == 0) {
        pthread_detach(local_44.tm_sec);
        puts(DAT_00243564);
        *DAT_00243568 = *(undefined4 *)(param_1 + 0x74);
      }
      else {
        puts(DAT_00243550);
      }
    }
    local_48 = time(&local_48);
    localtime_r(&local_48,&local_44);
    bVar1 = *(byte *)(param_1 + 0x68);
    if (((bVar1 & 1) == 0) ||
       (iVar2 = __aeabi_fcmpeq(*(undefined4 *)(param_1 + 0x6c),0), iVar2 == 0)) {
      if ((bVar1 & 2) == 0) {
        return bVar1 & 2;
      }
      iVar2 = __aeabi_fcmpeq(*(undefined4 *)(param_1 + 0x70),0);
      if (iVar2 == 0) {
        return 0;
      }
    }
    sprintf(DAT_00243548,DAT_00243544,local_44.tm_year + 0x76c,local_44.tm_mon + 1,local_44.tm_mday,
            local_44.tm_hour +
            ((int)((longlong)local_44.tm_hour * (longlong)DAT_00243534 >> 0x22) -
            (local_44.tm_hour >> 0x1f)) * -0x18,local_44.tm_min,local_44.tm_sec,*DAT_0024353c,
            *DAT_00243538,DAT_00243540);
    system(DAT_00243548);
    uVar4 = 0;
  }
  return uVar4;
}



// ==== onvif_PTZ_Stop @ 0024356c

undefined4 onvif_PTZ_Stop(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;
  
  iVar2 = onvif_find_profile(param_1 + 4);
  if (iVar2 == 0) {
    return 0xfffffff3;
  }
  if (*(int *)(iVar2 + 0x14) == 0) {
    return 0xfffffff0;
  }
  puts(DAT_002435e8);
  puVar1 = DAT_002435f4;
  pcVar3 = *(code **)(DAT_002435ec + 0x48);
  *DAT_002435f0 = 0;
  *puVar1 = 0;
  if (pcVar3 == (code *)0x0) {
    return 0;
  }
  (*pcVar3)(*(undefined4 *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c));
  return 0;
}



// ==== onvif_AbsoluteMove @ 002435f8

undefined4 onvif_AbsoluteMove(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  double dVar6;
  
  iVar2 = onvif_find_profile(param_1 + 4);
  if (iVar2 == 0) {
    return 0xfffffff3;
  }
  iVar2 = *(int *)(iVar2 + 0x14);
  if (iVar2 == 0) {
    return 0xfffffff0;
  }
  bVar1 = *(byte *)(param_1 + 0x68);
  if ((bVar1 & 1) != 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x6c);
    __aeabi_fsub(uVar4,*(undefined4 *)(iVar2 + 0xd0));
    uVar5 = __aeabi_f2d();
    iVar3 = __aeabi_dcmplt((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),DAT_002437a8,DAT_002437ac);
    if (iVar3 != 0) {
      return 0xffffffe5;
    }
    __aeabi_fsub(uVar4,*(undefined4 *)(iVar2 + 0xd4));
    uVar5 = __aeabi_f2d();
    iVar3 = __aeabi_dcmpgt((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),DAT_002437a8,DAT_002437b0);
    if (iVar3 != 0) {
      return 0xffffffe5;
    }
  }
  if ((bVar1 & 2) != 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x70);
    __aeabi_fsub(uVar4,*(undefined4 *)(iVar2 + 0xd8));
    uVar5 = __aeabi_f2d();
    iVar3 = __aeabi_dcmplt((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),DAT_002437a8,DAT_002437ac);
    if (iVar3 != 0) {
      return 0xffffffe5;
    }
    __aeabi_fsub(uVar4,*(undefined4 *)(iVar2 + 0xdc));
    uVar5 = __aeabi_f2d();
    iVar3 = __aeabi_dcmpgt((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),DAT_002437a8,DAT_002437b0);
    if (iVar3 != 0) {
      return 0xffffffe5;
    }
  }
  if ((bVar1 & 4) == 0) {
LAB_002436d0:
    dVar6 = (double)__aeabi_f2d(*(undefined4 *)(param_1 + 0x6c));
    printf(DAT_002437b4,bVar1 & 1,dVar6);
    dVar6 = (double)__aeabi_f2d(*(undefined4 *)(param_1 + 0x70));
    printf(DAT_002437b8,*(byte *)(param_1 + 0x68) >> 1 & 1,dVar6);
    dVar6 = (double)__aeabi_f2d(*(undefined4 *)(param_1 + 0x74));
    printf(DAT_002437bc,*(byte *)(param_1 + 0x68) >> 2 & 1,dVar6);
    puts(DAT_002437c0);
    return 0;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x74);
  __aeabi_fsub(uVar4,*(undefined4 *)(iVar2 + 0xe0));
  uVar5 = __aeabi_f2d();
  iVar3 = __aeabi_dcmplt((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),DAT_002437a8,DAT_002437ac);
  if (iVar3 == 0) {
    __aeabi_fsub(uVar4,*(undefined4 *)(iVar2 + 0xe4));
    uVar5 = __aeabi_f2d();
    iVar2 = __aeabi_dcmpgt((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),DAT_002437a8,DAT_002437b0);
    if (iVar2 == 0) goto LAB_002436d0;
  }
  return 0xffffffe5;
}



// ==== onvif_init_ptz @ 002399b4

void onvif_init_ptz(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  *DAT_00239a8c = *DAT_00239a8c | 8;
  iVar3 = onvif_add_ptz_node();
  uVar2 = DAT_00239a94;
  uVar1 = DAT_00239a90;
  if (iVar3 == 0) {
    return;
  }
  *(byte *)(iVar3 + 5) = *(byte *)(iVar3 + 5) | 1;
  *(undefined4 *)(iVar3 + 0xd0) = uVar1;
  *(undefined4 *)(iVar3 + 0xd8) = uVar1;
  *(undefined4 *)(iVar3 + 0xe8) = uVar1;
  *(undefined4 *)(iVar3 + 0xf0) = uVar1;
  *(undefined4 *)(iVar3 + 0xf8) = uVar1;
  *(undefined4 *)(iVar3 + 0x100) = uVar1;
  *(undefined4 *)(iVar3 + 0x108) = uVar1;
  *(undefined4 *)(iVar3 + 0x110) = uVar1;
  *(undefined4 *)(iVar3 + 0x200) = uVar1;
  *(undefined4 *)(iVar3 + 0x208) = uVar1;
  *(undefined4 *)(iVar3 + 0xd4) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0xdc) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0xe4) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0xec) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0xf4) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0xfc) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x104) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x10c) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x114) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x11c) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x124) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x204) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0xe0) = 0;
  *(undefined4 *)(iVar3 + 0x118) = 0;
  *(undefined4 *)(iVar3 + 0x120) = 0;
  *(undefined4 *)(iVar3 + 0x1f0) = 0x3f000000;
  *(undefined4 *)(iVar3 + 500) = 0x3f000000;
  *(undefined4 *)(iVar3 + 0x1f8) = 0x3f000000;
  *(undefined1 *)(iVar3 + 4) = 0xff;
  *(undefined4 *)(iVar3 + 0x1fc) = 5;
  *(undefined4 *)(iVar3 + 0x20c) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x210) = 0;
  *(undefined4 *)(iVar3 + 0x214) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x218) = 0x3f800000;
  *(undefined4 *)(iVar3 + 0x21c) = uVar2;
  return;
}



// ==== onvif_init_ptz_by_param @ 00239a98

void onvif_init_ptz_by_param(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  *DAT_00239b90 = *DAT_00239b90 | 8;
  iVar1 = onvif_add_ptz_node();
  if (iVar1 == 0) {
    return;
  }
  *(byte *)(iVar1 + 5) = *(byte *)(iVar1 + 5) | 1;
  *(undefined1 *)(iVar1 + 4) = 0xff;
  uVar5 = param_1[8];
  uVar2 = param_1[4];
  uVar8 = param_1[3];
  uVar3 = param_1[5];
  uVar4 = param_1[6];
  uVar9 = param_1[7];
  uVar6 = param_1[2];
  uVar7 = *param_1;
  *(undefined4 *)(iVar1 + 0xe4) = uVar5;
  *(undefined4 *)(iVar1 + 0xfc) = uVar5;
  *(undefined4 *)(iVar1 + 0x114) = uVar5;
  uVar5 = DAT_00239b94;
  *(undefined4 *)(iVar1 + 0xd4) = uVar2;
  *(undefined4 *)(iVar1 + 0xe0) = uVar9;
  *(undefined4 *)(iVar1 + 0xec) = uVar2;
  *(undefined4 *)(iVar1 + 0xf8) = uVar9;
  *(undefined4 *)(iVar1 + 0x104) = uVar2;
  *(undefined4 *)(iVar1 + 0x110) = uVar9;
  *(undefined4 *)(iVar1 + 0xd0) = uVar8;
  *(undefined4 *)(iVar1 + 0xd8) = uVar3;
  *(undefined4 *)(iVar1 + 0xdc) = uVar4;
  *(undefined4 *)(iVar1 + 0xe8) = uVar8;
  *(undefined4 *)(iVar1 + 0xf0) = uVar3;
  *(undefined4 *)(iVar1 + 0xf4) = uVar4;
  *(undefined4 *)(iVar1 + 0x100) = uVar8;
  *(undefined4 *)(iVar1 + 0x108) = uVar3;
  *(undefined4 *)(iVar1 + 0x10c) = uVar4;
  *(undefined4 *)(iVar1 + 0x11c) = uVar7;
  *(undefined4 *)(iVar1 + 0x118) = 0;
  *(undefined4 *)(iVar1 + 0x120) = 0;
  *(undefined4 *)(iVar1 + 0x124) = uVar6;
  *(undefined4 *)(iVar1 + 0x204) = uVar2;
  *(undefined4 *)(iVar1 + 0x200) = uVar8;
  *(undefined4 *)(iVar1 + 0x208) = uVar3;
  *(undefined4 *)(iVar1 + 0x20c) = uVar4;
  *(undefined4 *)(iVar1 + 0x214) = uVar6;
  *(undefined4 *)(iVar1 + 0x210) = 0;
  *(undefined4 *)(iVar1 + 0x1f0) = 0x3f000000;
  *(undefined4 *)(iVar1 + 500) = 0x3f000000;
  *(undefined4 *)(iVar1 + 0x1f8) = 0x3f000000;
  *(undefined4 *)(iVar1 + 0x218) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x21c) = uVar5;
  *(undefined4 *)(iVar1 + 0x1fc) = 5;
  return;
}



// ==== onvif_add_ptz_node @ 002388e8

void * onvif_add_ptz_node(void)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  
  pvVar3 = calloc(DAT_00238994,1);
  iVar1 = DAT_00238998;
  if (pvVar3 != (void *)0x0) {
    snprintf((char *)((int)pvVar3 + 8),100,DAT_0023899c,*(int *)(DAT_00238998 + 0x18));
    snprintf((char *)((int)pvVar3 + 0x6c),100,DAT_0023899c,*(int *)(iVar1 + 0x18));
    snprintf((char *)((int)pvVar3 + 0x128),100,DAT_002389a0,*(int *)(iVar1 + 0x18));
    snprintf((char *)((int)pvVar3 + 0x18c),100,DAT_002389a0,*(int *)(iVar1 + 0x18));
    iVar2 = DAT_002389a4;
    puVar4 = *(undefined4 **)(DAT_002389a4 + 0xb18);
    *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 1;
    if (puVar4 == (undefined4 *)0x0) {
      *(void **)(iVar2 + 0xb18) = pvVar3;
    }
    else {
      while ((undefined4 *)*puVar4 != (undefined4 *)0x0) {
        puVar4 = (undefined4 *)*puVar4;
      }
      *puVar4 = pvVar3;
    }
  }
  return pvVar3;
}



// ==== onvif_find_ptz_node @ 00238858

int onvif_find_ptz_node(char *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(DAT_0023889c + 0xb18);
  while ((piVar2 != (int *)0x0 && (iVar1 = strcmp((char *)(piVar2 + 0x1b),param_1), iVar1 != 0))) {
    piVar2 = (int *)*piVar2;
  }
  return (int)piVar2;
}



// ==== onvif_find_ptz_cfg @ 002388a0

int onvif_find_ptz_cfg(char *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(DAT_002388e4 + 0xb18);
  while ((piVar2 != (int *)0x0 && (iVar1 = strcmp((char *)(piVar2 + 99),param_1), iVar1 != 0))) {
    piVar2 = (int *)*piVar2;
  }
  return (int)piVar2;
}



// ==== onvif_get_configuration @ 0024a6d8

undefined4 onvif_get_configuration(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = strcasecmp(param_1,DAT_0024a808);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = strcasecmp(param_1,DAT_0024a80c);
  if (iVar1 == 0) {
    return 1;
  }
  iVar1 = strcasecmp(param_1,DAT_0024a810);
  if (iVar1 == 0) {
    return 2;
  }
  iVar1 = strcasecmp(param_1,DAT_0024a814);
  if (iVar1 == 0) {
    return 3;
  }
  iVar1 = strcasecmp(param_1,DAT_0024a818);
  if (iVar1 == 0) {
    return 4;
  }
  iVar1 = strcasecmp(param_1,DAT_0024a81c);
  if (iVar1 == 0) {
    return 5;
  }
  iVar1 = strcasecmp(param_1,DAT_0024a820);
  if (iVar1 == 0) {
    return 6;
  }
  iVar1 = strcasecmp(param_1,DAT_0024a824);
  if (iVar1 == 0) {
    return 7;
  }
  iVar1 = strcasecmp(param_1,DAT_0024a828);
  if (iVar1 == 0) {
    return 8;
  }
  iVar1 = strcasecmp(param_1,DAT_0024a82c);
  if (iVar1 == 0) {
    return 9;
  }
  iVar1 = strcasecmp(param_1,DAT_0024a830);
  if (iVar1 == 0) {
    uVar2 = 10;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



// ==== build_PTZNode_xml @ 00251d14

int build_PTZNode_xml(char *param_1,size_t param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  char *param4;
  uint uVar4;
  uint extraout_r3;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  param4 = DAT_00252040;
  if ((*(byte *)(param_3 + 4) & 1) != 0) {
    param4 = DAT_0025203c;
  }
  iVar1 = snprintf(param_1,param_2,DAT_00252044,(char *)(param_3 + 0x6c),param4);
  iVar2 = snprintf(param_1 + iVar1,param_2 - iVar1,DAT_00252048,(char *)(param_3 + 8));
  iVar1 = iVar1 + iVar2;
  iVar2 = snprintf(param_1 + iVar1,param_2 - iVar1,DAT_0025204c);
  bVar3 = *(byte *)(param_3 + 4);
  iVar1 = iVar1 + iVar2;
  if ((bVar3 & 2) != 0) {
    dVar5 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0xdc));
    dVar6 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0xd8));
    dVar7 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0xd4));
    dVar8 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0xd0));
    param4 = SUB84(dVar8,0);
    iVar2 = snprintf(param_1 + iVar1,param_2 - iVar1,DAT_0025207c,dVar8,dVar7,dVar6,dVar5);
    bVar3 = *(byte *)(param_3 + 4);
    iVar1 = iVar1 + iVar2;
  }
  if ((bVar3 & 4) != 0) {
    dVar5 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0xe4));
    dVar6 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0xe0));
    param4 = SUB84(dVar6,0);
    iVar2 = snprintf(param_1 + iVar1,param_2 - iVar1,DAT_00252078,dVar6,dVar5);
    bVar3 = *(byte *)(param_3 + 4);
    iVar1 = iVar1 + iVar2;
  }
  if ((bVar3 & 8) != 0) {
    dVar5 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0xf4));
    dVar6 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0xf0));
    dVar7 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0xec));
    dVar8 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0xe8));
    param4 = SUB84(dVar8,0);
    iVar2 = snprintf(param_1 + iVar1,param_2 - iVar1,DAT_00252074,dVar8,dVar7,dVar6,dVar5);
    bVar3 = *(byte *)(param_3 + 4);
    iVar1 = iVar1 + iVar2;
  }
  if ((bVar3 & 0x10) != 0) {
    dVar5 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0xfc));
    dVar6 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0xf8));
    param4 = SUB84(dVar6,0);
    iVar2 = snprintf(param_1 + iVar1,param_2 - iVar1,DAT_00252070,dVar6,dVar5);
    bVar3 = *(byte *)(param_3 + 4);
    iVar1 = iVar1 + iVar2;
  }
  if ((bVar3 & 0x20) != 0) {
    dVar5 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x10c));
    dVar6 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x108));
    dVar7 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x104));
    dVar8 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x100));
    param4 = SUB84(dVar8,0);
    iVar2 = snprintf(param_1 + iVar1,param_2 - iVar1,DAT_0025206c,dVar8,dVar7,dVar6,dVar5);
    bVar3 = *(byte *)(param_3 + 4);
    iVar1 = iVar1 + iVar2;
  }
  if ((bVar3 & 0x40) != 0) {
    dVar5 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x114));
    dVar6 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x110));
    param4 = SUB84(dVar6,0);
    iVar2 = snprintf(param_1 + iVar1,param_2 - iVar1,DAT_00252068,dVar6,dVar5);
    bVar3 = *(byte *)(param_3 + 4);
    iVar1 = iVar1 + iVar2;
  }
  if ((bVar3 & 0x80) != 0) {
    dVar5 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x11c));
    dVar6 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x118));
    param4 = SUB84(dVar6,0);
    iVar2 = snprintf(param_1 + iVar1,param_2 - iVar1,DAT_00252064,dVar6,dVar5);
    iVar1 = iVar1 + iVar2;
  }
  uVar4 = (uint)*(byte *)(param_3 + 5);
  if ((*(byte *)(param_3 + 5) & 1) != 0) {
    dVar5 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x124));
    dVar6 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x120));
    param4 = SUB84(dVar6,0);
    iVar2 = snprintf(param_1 + iVar1,param_2 - iVar1,DAT_00252050,dVar6,dVar5);
    iVar1 = iVar1 + iVar2;
    uVar4 = extraout_r3;
  }
  iVar2 = snprintf(param_1 + iVar1,param_2 - iVar1,DAT_00252054,uVar4,param4);
  iVar1 = iVar1 + iVar2;
  iVar2 = snprintf(param_1 + iVar1,param_2 - iVar1,DAT_00252058,100);
  iVar1 = iVar1 + iVar2;
  iVar2 = snprintf(param_1 + iVar1,param_2 - iVar1,DAT_0025205c);
  iVar1 = iVar1 + iVar2;
  iVar2 = snprintf(param_1 + iVar1,param_2 - iVar1,DAT_00252060);
  return iVar1 + iVar2;
}



// ==== build_PTZCfg_xml @ 0024c43c

int build_PTZCfg_xml(char *param_1,size_t param_2,int param_3,char *param_4)

{
  double dVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double param4;
  
  iVar2 = snprintf(param_1,param_2,DAT_0024c57c,param_4,(char *)(param_3 + 0x18c),
                   (char *)(param_3 + 0x128),(char *)(param_3 + 0x6c));
  iVar3 = snprintf(param_1 + iVar2,param_2 - iVar2,DAT_0024c580);
  iVar2 = iVar2 + iVar3;
  dVar4 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x1f8));
  dVar5 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 500));
  dVar1 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x1f0));
  iVar3 = snprintf(param_1 + iVar2,param_2 - iVar2,DAT_0024c584,dVar1,dVar5,dVar4);
  iVar2 = iVar2 + iVar3;
  iVar3 = snprintf(param_1 + iVar2,param_2 - iVar2,DAT_0024c588,*(int *)(param_3 + 0x1fc));
  iVar2 = iVar2 + iVar3;
  dVar4 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x20c));
  dVar5 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x208));
  param4 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x204));
  dVar1 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x200));
  iVar3 = snprintf(param_1 + iVar2,param_2 - iVar2,DAT_0024c58c,dVar1,param4,dVar5,dVar4);
  iVar2 = iVar2 + iVar3;
  dVar4 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x214));
  dVar1 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x210));
  iVar3 = snprintf(param_1 + iVar2,param_2 - iVar2,DAT_0024c590,dVar1,dVar4);
  iVar2 = iVar2 + iVar3;
  iVar3 = snprintf(param_1 + iVar2,param_2 - iVar2,DAT_0024c594,param_4);
  return iVar2 + iVar3;
}



// ==== build_PTZCfg_xml_ver20 @ 0024c598

int build_PTZCfg_xml_ver20(char *param_1,size_t param_2,int param_3,char *param_4)

{
  double dVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double param4;
  
  iVar2 = snprintf(param_1,param_2,DAT_0024c6d8,param_4,(char *)(param_3 + 0x18c),
                   (char *)(param_3 + 0x128),(char *)(param_3 + 0x6c));
  iVar3 = snprintf(param_1 + iVar2,param_2 - iVar2,DAT_0024c6dc);
  iVar2 = iVar2 + iVar3;
  dVar4 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x1f8));
  dVar5 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 500));
  dVar1 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x1f0));
  iVar3 = snprintf(param_1 + iVar2,param_2 - iVar2,DAT_0024c6e0,dVar1,dVar5,dVar4);
  iVar2 = iVar2 + iVar3;
  iVar3 = snprintf(param_1 + iVar2,param_2 - iVar2,DAT_0024c6e4,*(int *)(param_3 + 0x1fc));
  iVar2 = iVar2 + iVar3;
  dVar4 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x20c));
  dVar5 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x208));
  param4 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x204));
  dVar1 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x200));
  iVar3 = snprintf(param_1 + iVar2,param_2 - iVar2,DAT_0024c6e8,dVar1,param4,dVar5,dVar4);
  iVar2 = iVar2 + iVar3;
  dVar4 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x214));
  dVar1 = (double)__aeabi_f2d(*(undefined4 *)(param_3 + 0x210));
  iVar3 = snprintf(param_1 + iVar2,param_2 - iVar2,DAT_0024c6ec,dVar1,dVar4);
  iVar2 = iVar2 + iVar3;
  iVar3 = snprintf(param_1 + iVar2,param_2 - iVar2,DAT_0024c6f0,param_4);
  return iVar2 + iVar3;
}



// ==== build_PTZ_GetStatus_rly_xml @ 002528d0

int build_PTZ_GetStatus_rly_xml(char *param_1,size_t param_2,undefined4 param_3)

{
  double param3;
  double param4;
  double param5;
  int iVar1;
  int iVar2;
  char *param6;
  char *param7;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  char local_130 [200];
  char acStack_68 [68];
  
  iVar1 = onvif_find_profile(param_3);
  if (iVar1 == 0) {
    iVar1 = -0xd;
  }
  else if (*(int *)(iVar1 + 0x14) == 0) {
    iVar1 = -0x10;
  }
  else {
    memset(&local_144,0,0x11c);
    iVar1 = ptz_GetStatus(iVar1,&local_144);
    if (iVar1 == 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = snprintf(param_1,param_2,DAT_00252a90);
      iVar2 = snprintf(param_1 + iVar1,param_2 - iVar1,DAT_00252a94);
      iVar1 = iVar1 + iVar2;
      iVar2 = snprintf(param_1 + iVar1,param_2 - iVar1,DAT_00252a98);
      iVar1 = iVar1 + iVar2;
      iVar2 = snprintf(param_1 + iVar1,param_2 - iVar1,DAT_00252a9c);
      iVar1 = iVar1 + iVar2;
      iVar2 = snprintf(param_1 + iVar1,param_2 - iVar1,DAT_00252aa0);
      iVar1 = iVar1 + iVar2;
      param3 = (double)__aeabi_f2d(local_144);
      param4 = (double)__aeabi_f2d(local_140);
      param5 = (double)__aeabi_f2d(local_13c);
      param6 = (char *)onvif_get_ptz_status_str(local_138);
      param7 = (char *)onvif_get_ptz_status_str(local_134);
      iVar2 = snprintf(param_1 + iVar1,param_2 - iVar1,DAT_00252aa4,param3,param4,param5,param6,
                       param7);
      iVar1 = iVar1 + iVar2;
      if (local_130[0] != '\0') {
        iVar2 = snprintf(param_1 + iVar1,param_2 - iVar1,DAT_00252ab8,local_130);
        iVar1 = iVar1 + iVar2;
      }
      iVar2 = snprintf(param_1 + iVar1,param_2 - iVar1,DAT_00252aa8,acStack_68);
      iVar1 = iVar1 + iVar2;
      iVar2 = snprintf(param_1 + iVar1,param_2 - iVar1,DAT_00252aac);
      iVar1 = iVar1 + iVar2;
      iVar2 = snprintf(param_1 + iVar1,param_2 - iVar1,DAT_00252ab0);
      iVar1 = iVar1 + iVar2;
      iVar2 = snprintf(param_1 + iVar1,param_2 - iVar1,DAT_00252ab4);
      iVar1 = iVar1 + iVar2;
    }
  }
  return iVar1;
}



// ==== build_PTZ_Stop_rly_xml @ 00252b34

int build_PTZ_Stop_rly_xml(char *param_1,size_t param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  pcVar1 = DAT_00252ba4;
  iVar2 = snprintf(param_1,param_2,DAT_00252ba4);
  iVar3 = snprintf(param_1 + iVar2,param_2 - iVar2,pcVar1 + 0x28);
  iVar2 = iVar2 + iVar3;
  iVar3 = snprintf(param_1 + iVar2,param_2 - iVar2,pcVar1 + 0x378);
  iVar2 = iVar2 + iVar3;
  iVar3 = snprintf(param_1 + iVar2,param_2 - iVar2,DAT_00252ba8);
  iVar2 = iVar2 + iVar3;
  iVar3 = snprintf(param_1 + iVar2,param_2 - iVar2,pcVar1 + 900);
  return iVar2 + iVar3;
}



// ==== build_AddPTZConfiguration_rly_xml @ 002523e0

int build_AddPTZConfiguration_rly_xml(char *param_1,size_t param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  pcVar1 = DAT_00252450;
  iVar2 = snprintf(param_1,param_2,DAT_00252450);
  iVar3 = snprintf(param_1 + iVar2,param_2 - iVar2,pcVar1 + 0x28);
  iVar2 = iVar2 + iVar3;
  iVar3 = snprintf(param_1 + iVar2,param_2 - iVar2,pcVar1 + 0x378);
  iVar2 = iVar2 + iVar3;
  iVar3 = snprintf(param_1 + iVar2,param_2 - iVar2,DAT_00252454);
  iVar2 = iVar2 + iVar3;
  iVar3 = snprintf(param_1 + iVar2,param_2 - iVar2,pcVar1 + 900);
  return iVar2 + iVar3;
}



// ==== build_RemovePTZConfiguration_rly_xml @ 00252458

int build_RemovePTZConfiguration_rly_xml(char *param_1,size_t param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  pcVar1 = DAT_002524c8;
  iVar2 = snprintf(param_1,param_2,DAT_002524c8);
  iVar3 = snprintf(param_1 + iVar2,param_2 - iVar2,pcVar1 + 0x28);
  iVar2 = iVar2 + iVar3;
  iVar3 = snprintf(param_1 + iVar2,param_2 - iVar2,pcVar1 + 0x378);
  iVar2 = iVar2 + iVar3;
  iVar3 = snprintf(param_1 + iVar2,param_2 - iVar2,DAT_002524cc);
  iVar2 = iVar2 + iVar3;
  iVar3 = snprintf(param_1 + iVar2,param_2 - iVar2,pcVar1 + 900);
  return iVar2 + iVar3;
}



// ==== ds_get_ptzmaxspeed @ 00242b7c

undefined4 ds_get_ptzmaxspeed(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0x40;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x40;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0x40;
  }
  return 0;
}



// ==== ds_ptz_control @ 00242ba8

undefined4 ds_ptz_control(void)

{
  return 0;
}



