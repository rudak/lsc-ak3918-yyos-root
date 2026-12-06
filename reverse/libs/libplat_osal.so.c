// ==== _init @ 000130c0

int _init(EVP_PKEY_CTX *ctx)

{
  return (int)ctx;
}


// ==== __cxa_finalize @ 000130e4

void __cxa_finalize(void)

{
  (*(code *)PTR___cxa_finalize_0002a00c)();
  return;
}


// ==== osal_get_mem_bank_num @ 000130f0

void osal_get_mem_bank_num(void)

{
  (*(code *)PTR_osal_get_mem_bank_num_0002a010)();
  return;
}


// ==== osal_timer_init @ 000130fc

void osal_timer_init(void)

{
  (*(code *)PTR_osal_timer_init_0002a014)();
  return;
}


// ==== __deregister_frame_info @ 00013108

void __deregister_frame_info(void)

{
  (*(code *)PTR___deregister_frame_info_0002a018)();
  return;
}


// ==== osal_timer_stop @ 00013120

void osal_timer_stop(void)

{
  (*(code *)PTR_osal_timer_stop_0002a020)();
  return;
}


// ==== __register_frame_info @ 0001312c

void __register_frame_info(void)

{
  (*(code *)PTR___register_frame_info_0002a024)();
  return;
}


// ==== entry @ 00013138

void processEntry entry(void)

{
  code *pcVar1;
  
  if ((uint)((DAT_00013188 + 0x1314b) - (DAT_0001318c + 0x13150)) < 7) {
    return;
  }
  pcVar1 = *(code **)(DAT_00013190 + 0x13160 + DAT_00013194);
  if (pcVar1 == (code *)0x0) {
    return;
  }
  (*pcVar1)();
  return;
}


// ==== _FINI_0 @ 000131fc

void _FINI_0(void)

{
  int iVar1;
  
  iVar1 = DAT_00013270 + 0x13218;
  if (*(char *)(DAT_0001326c + 0x13210) != '\0') {
    return;
  }
  if (*(int *)(iVar1 + DAT_00013274) != 0) {
    __cxa_finalize(*(undefined4 *)(DAT_00013278 + 0x13238));
  }
  entry();
  if (*(int *)(iVar1 + DAT_0001327c) != 0) {
    __deregister_frame_info(DAT_00013280 + 0x13258);
  }
  *(undefined1 *)(DAT_00013284 + 0x13268) = 1;
  return;
}


// ==== _INIT_0 @ 00013288

void _INIT_0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  
  iVar3 = DAT_000132f0 + 0x1329c;
  iVar1 = *(int *)(iVar3 + DAT_000132f4);
  if (iVar1 != 0) {
    __register_frame_info
              (DAT_000132fc + 0x132b8,DAT_000132f8 + 0x132b4,param_3,iVar1,param_1,param_2);
  }
  if (*(int *)(DAT_00013300 + 0x132c4) != 0) {
    pcVar2 = *(code **)(iVar3 + DAT_00013304);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)();
    }
  }
  iVar1 = (DAT_000131f0 + 0x131ac) - (DAT_000131ec + 0x131a8);
  if ((iVar1 >> 2) - (iVar1 >> 0x1f) >> 1 == 0) {
    return;
  }
  pcVar2 = *(code **)(DAT_000131f4 + 0x131c4 + DAT_000131f8);
  if (pcVar2 == (code *)0x0) {
    return;
  }
  (*pcVar2)();
  return;
}


// ==== osal_drv_uio_init @ 000133e0

void osal_drv_uio_init(void)

{
  int iVar1;
  
  iVar1 = DAT_00013440;
  (*DAT_00013444)(DAT_00013440);
  if (*(int *)(iVar1 + 0x18) == 1) {
    (*DAT_00013448)(iVar1);
    return;
  }
  *(int *)(iVar1 + 0x1c) = iVar1 + 0x1c;
  *(int *)(iVar1 + 0x20) = iVar1 + 0x1c;
  *(int *)(iVar1 + 0x24) = iVar1 + 0x24;
  *(int *)(iVar1 + 0x28) = iVar1 + 0x24;
  *(undefined4 *)(iVar1 + 0x18) = 1;
  (*DAT_00013448)(iVar1);
  return;
}


// ==== osal_drv_uio_map_regs @ 0001344c

int osal_drv_uio_map_regs(int param_1,int param_2)

{
  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  char *param4;
  undefined4 uVar10;
  int iVar11;
  FILE *param0;
  int local_430;
  int local_42c;
  char acStack_428 [1028];
  
  local_430 = 0;
  local_42c = 0;
  (*DAT_000137e8)(acStack_428,0,0x400);
  pcVar3 = DAT_000137f0;
  pcVar1 = DAT_000137ec;
  if (param_2 == 0 || param_1 == 0) {
    (*DAT_0001380c)(0xb,1,DAT_00013854);
  }
  else {
    iVar8 = 0;
    do {
      iVar11 = 0;
      do {
        (*pcVar1)(acStack_428,DAT_000137fc,iVar8,iVar11);
        iVar6 = (*pcVar3)(acStack_428,DAT_00013800);
        pcVar4 = DAT_000137f0;
        pcVar2 = DAT_000137ec;
        if (iVar6 == 0) break;
        (*DAT_000137f4)(iVar6,DAT_00013804,&local_430);
        pcVar5 = DAT_000137f8;
        if (param_1 == local_430) {
          (*DAT_000137f8)(iVar6);
          (*DAT_0001380c)(0xb,3,DAT_00013814,iVar8,param_1);
          (*pcVar2)(acStack_428,DAT_00013818,iVar8,iVar11);
          iVar6 = (*pcVar4)(acStack_428,DAT_00013800);
          if (iVar6 == 0) {
            local_42c = 0;
          }
          else {
            (*DAT_000137f4)(iVar6,DAT_00013804,&local_42c);
            (*pcVar5)(iVar6);
          }
          (*pcVar1)(acStack_428,DAT_0001381c,iVar8);
          iVar6 = (*DAT_00013820)(acStack_428,2);
          if (iVar6 < 0) {
            puVar9 = (undefined4 *)(*DAT_0001383c)();
            uVar10 = (*DAT_00013840)(*puVar9);
            (*DAT_0001380c)(0xb,1,DAT_00013858,iVar8,uVar10);
            return 0;
          }
          piVar7 = (int *)(*DAT_00013824)(0x24);
          if (piVar7 == (int *)0x0) {
            puVar9 = (undefined4 *)(*DAT_0001383c)();
            uVar10 = (*DAT_00013840)(*puVar9);
            (*DAT_0001380c)(0xb,1,DAT_0001385c,uVar10);
            return 0;
          }
          *piVar7 = iVar8;
          piVar7[1] = iVar11;
          piVar7[2] = iVar6;
          pcVar1 = DAT_00013828;
          piVar7[3] = param_1;
          iVar8 = (*pcVar1)();
          iVar8 = (*DAT_0001382c)(0,param_2,3,1,iVar6,iVar8 * iVar11);
          piVar7[6] = param_2;
          piVar7[5] = local_42c;
          pcVar1 = DAT_00013830;
          piVar7[4] = iVar8;
          iVar8 = (*pcVar1)(piVar7[2],2,1);
          if (iVar8 == -1) {
            param0 = (FILE *)*DAT_00013838;
            puVar9 = (undefined4 *)(*DAT_0001383c)();
            pcVar1 = DAT_00013844;
            param4 = (char *)(*DAT_00013840)(*puVar9);
            (*pcVar1)(param0,DAT_00013850,DAT_0001384c,DAT_00013848,param4);
          }
          iVar8 = DAT_00013834;
          iVar11 = piVar7[4];
          if (iVar11 == -1) {
            puVar9 = (undefined4 *)(*DAT_0001383c)();
            uVar10 = (*DAT_00013840)(*puVar9);
            (*DAT_0001380c)(0xb,1,DAT_00013860,uVar10);
            (*DAT_00013864)(piVar7);
            return 0;
          }
          if (*piVar7 == 0) {
            puVar9 = *(undefined4 **)(DAT_00013834 + 0x28);
            iVar6 = DAT_00013834 + 0x24;
            piVar7[8] = (int)puVar9;
            piVar7[7] = iVar6;
            *(int **)(iVar8 + 0x28) = piVar7 + 7;
            *puVar9 = piVar7 + 7;
          }
          else if (*piVar7 == 1) {
            puVar9 = *(undefined4 **)(DAT_00013834 + 0x20);
            iVar6 = DAT_00013834 + 0x1c;
            piVar7[8] = (int)puVar9;
            piVar7[7] = iVar6;
            *(int **)(iVar8 + 0x20) = piVar7 + 7;
            *puVar9 = piVar7 + 7;
          }
          return iVar11 + piVar7[5];
        }
        iVar11 = iVar11 + 1;
        (*DAT_000137f8)();
      } while (iVar11 != 0x100);
      iVar11 = iVar8 + 1;
      (*DAT_0001380c)(0xb,3,DAT_00013808,iVar8,param_1);
      iVar8 = iVar11;
    } while (iVar11 != 2);
    (*DAT_0001380c)(0xb,1,DAT_00013810,param_1);
  }
  return 0;
}


// ==== osal_drv_uio_unmap_regs @ 00013868

void osal_drv_uio_unmap_regs(int param_1,int param_2)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  pcVar2 = DAT_0001398c;
  iVar4 = DAT_00013980;
  piVar5 = *(int **)(DAT_00013980 + 0x24);
  piVar1 = (int *)*piVar5;
  while (piVar5 != (int *)(DAT_00013980 + 0x24)) {
    iVar3 = (int)(piVar5 + -7);
    if ((iVar3 != 0) && (param_1 == piVar5[-3] + piVar5[-2])) goto LAB_00013308;
    piVar5 = piVar1;
    piVar1 = (int *)*piVar1;
  }
  (*DAT_0001398c)(0xb,2,DAT_00013988,DAT_00013984,param_1);
  piVar5 = *(int **)(iVar4 + 0x1c);
  piVar1 = (int *)**(int **)(iVar4 + 0x1c);
  while( true ) {
    if (piVar5 == (int *)DAT_00013990) {
      (*pcVar2)(0xb,2,DAT_00013994,DAT_00013984,param_1);
      return;
    }
    iVar3 = (int)(piVar5 + -7);
    if ((iVar3 != 0) && (param_1 == piVar5[-3] + piVar5[-2])) break;
    piVar5 = piVar1;
    piVar1 = (int *)*piVar1;
  }
LAB_00013308:
  iVar4 = (*DAT_000133c8)(*(undefined4 *)(iVar3 + 0x10));
  if (iVar4 == -1) {
    (*DAT_000133d4)(0xb,1,DAT_000133dc,*(undefined4 *)(iVar3 + 0x10),param_2);
  }
  (*DAT_000133cc)(*(undefined4 *)(iVar3 + 8));
  if (param_2 == *(int *)(iVar3 + 0x18)) {
    piVar5 = *(int **)(iVar3 + 0x20);
    iVar4 = *(int *)(iVar3 + 0x1c);
    *(int **)(iVar4 + 4) = piVar5;
    *piVar5 = iVar4;
    pcVar2 = DAT_000133d8;
    *(int *)(iVar3 + 0x1c) = iVar3 + 0x1c;
    *(int *)(iVar3 + 0x20) = iVar3 + 0x1c;
    (*pcVar2)(iVar3);
    return;
  }
  (*DAT_000133d4)(0xb,2,DAT_000133d0);
  *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + param_2;
  *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) - param_2;
  return;
}


// ==== osal_drv_uio_wait_irq @ 00013998

void osal_drv_uio_wait_irq(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  char *param1;
  uint *puVar5;
  uint uStack_9c;
  uint local_98 [32];
  
  puVar5 = &uStack_9c;
  do {
    puVar5 = puVar5 + 1;
    *puVar5 = 0;
  } while (puVar5 != local_98 + 0x1f);
  uVar2 = (*DAT_00013aa0)(DAT_00013a9c,2);
  if ((int)uVar2 < 0) {
    puVar4 = (undefined4 *)(*DAT_00013ab4)();
    param1 = (char *)(*DAT_00013ab8)(*puVar4);
    (*DAT_00013aac)(DAT_00013abc,param1);
    return;
  }
  uVar1 = uVar2 >> 5;
  local_98[uVar1] = local_98[uVar1] | 1 << (uVar2 & 0x1f);
  iVar3 = (*DAT_00013aa4)(uVar2 + 1,local_98,0,0,0);
  if (iVar3 == -1) {
    (*DAT_00013aac)(DAT_00013ac0);
  }
  else if ((0 < iVar3) && (((int)local_98[uVar1] >> (uVar2 & 0x1f) & 1U) != 0)) {
    (*DAT_00013aac)(DAT_00013ab0);
    *param_1 = 0x17;
  }
  (*DAT_00013aa8)(uVar2);
  return;
}


// ==== osal_drv_uio_find_node @ 00013ac4

void osal_drv_uio_find_node(int param_1,uint *param_2)

{
  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  FILE *param0;
  int iVar6;
  uint param2;
  char acStack_528 [256];
  char acStack_428 [1028];
  
  pcVar1 = DAT_00013bfc;
  param2 = (uint)(param_2 == (uint *)0x0 || param_1 == 0);
  if (param_2 == (uint *)0x0 || param_1 == 0) {
    (*DAT_00013c24)(0xb,1,DAT_00013c28);
    return;
  }
  (*DAT_00013bfc)(acStack_428,param2,0x400);
  (*pcVar1)(acStack_528,param2,0x100);
  pcVar5 = DAT_00013c0c;
  pcVar4 = DAT_00013c08;
  pcVar3 = DAT_00013c04;
  pcVar2 = DAT_00013c00;
  do {
    (*pcVar2)(acStack_428,DAT_00013c10,param2);
    param0 = (FILE *)(*pcVar3)(acStack_428,DAT_00013c14);
    if (param0 != (FILE *)0x0) {
      (*pcVar1)(acStack_528,0,0x100);
      (*pcVar4)(param0,DAT_00013c18,acStack_528);
      (*pcVar5)(param0);
      iVar6 = (*DAT_00013c1c)(acStack_528,param_1);
      if (iVar6 == 0) {
        (*DAT_00013c24)(0xb,4,DAT_00013c2c,param_1,param2);
        *param_2 = param2;
        return;
      }
    }
    param2 = param2 + 1;
  } while (param2 != 2);
  (*DAT_00013c24)(0xb,1,DAT_00013c20,param_1);
  return;
}


// ==== osal_get_version @ 00013c30

undefined4 osal_get_version(void)

{
  return DAT_00013c38;
}


// ==== osal_ai_open @ 00013c3c

undefined4 osal_ai_open(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  char acStack_30 [36];
  
  if (param_2 == (int *)0x0) {
    (*DAT_00013dcc)(DAT_00013de4);
    uVar4 = 0xffffffff;
  }
  else {
    (*DAT_00013db0)(acStack_30,0,0x1e);
    if (param_1 == 0) {
      (*DAT_00013db8)(acStack_30,DAT_00013dc4);
    }
    else if (param_1 == 1) {
      (*DAT_00013db8)(acStack_30,DAT_00013dd0);
    }
    else if (param_1 == 2) {
      (*DAT_00013db8)(acStack_30,DAT_00013dd4);
    }
    else {
      if (param_1 != 3) {
        (*DAT_00013dcc)(DAT_00013dc8,param_1);
        return 0xffffffff;
      }
      (*DAT_00013db8)(acStack_30,DAT_00013db4);
    }
    iVar1 = (*DAT_00013dbc)(acStack_30,0);
    *param_2 = iVar1;
    if (iVar1 == -1) {
      puVar2 = (undefined4 *)(*DAT_00013dd8)();
      pcVar3 = (char *)(*DAT_00013ddc)(*puVar2);
      (*DAT_00013dcc)(DAT_00013de0,acStack_30,pcVar3);
      uVar4 = 0xffffffff;
    }
    else {
      iVar1 = (*DAT_00013dc0)(iVar1,2,1);
      if (iVar1 < 0) {
        (*DAT_00013de8)(*param_2);
        uVar4 = 0xffffffff;
        *param_2 = -1;
        puVar2 = (undefined4 *)(*DAT_00013dd8)();
        pcVar3 = (char *)(*DAT_00013ddc)(*puVar2);
        (*DAT_00013dcc)(DAT_00013dec,acStack_30,pcVar3);
      }
      else {
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}


// ==== osal_ai_set_source @ 00013df0

undefined4 osal_ai_set_source(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *param1;
  
  if (param_1 == -1) {
    (*DAT_00013e74)(DAT_00013e78);
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = (*DAT_00013e6c)(param_1,DAT_00013e70);
    if (iVar1 < 0) {
      puVar3 = (undefined4 *)(*DAT_00013e7c)(iVar1);
      param1 = (char *)(*DAT_00013e80)(*puVar3);
      (*DAT_00013e74)(DAT_00013e84,param1);
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


// ==== osal_ai_get_source @ 00013e88

undefined4 osal_ai_get_source(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *param1;
  
  if (param_1 == -1) {
    (*DAT_00013f3c)(DAT_00013f40);
    uVar2 = 0xffffffff;
  }
  else if (param_2 == (undefined4 *)0x0) {
    (*DAT_00013f3c)(DAT_00013f38);
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = (*DAT_00013f34)(param_1,DAT_00013f30);
    if (iVar1 < 0) {
      puVar3 = (undefined4 *)(*DAT_00013f44)();
      param1 = (char *)(*DAT_00013f48)(*puVar3);
      (*DAT_00013f3c)(DAT_00013f4c,param1);
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
      *param_2 = 0;
    }
  }
  return uVar2;
}


// ==== osal_ai_reset_buf @ 00013f50

undefined4 osal_ai_reset_buf(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *param1;
  
  if (param_1 == -1) {
    (*DAT_00013fc8)(DAT_00013fd0);
    return 0xffffffff;
  }
  iVar1 = (*DAT_00013fbc)(param_1,DAT_00013fb8,0xffffffff);
  if (iVar1 == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)(*DAT_00013fc0)();
  param1 = (char *)(*DAT_00013fc4)(*puVar2);
  (*DAT_00013fc8)(DAT_00013fcc,param1);
  return 0xffffffff;
}


// ==== osal_ai_set_gain @ 00013fd4

undefined4 osal_ai_set_gain(int param_1,uint param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *param1;
  uint local_14;
  
  pcVar1 = DAT_00014088;
  if (param_1 == -1) {
    (*DAT_00014088)(DAT_00014098);
    uVar3 = 0xffffffff;
  }
  else if (param_2 < 9) {
    (*DAT_00014088)(DAT_00014084,param_2);
    if (param_2 != 0) {
      param_2 = param_2 - 1;
    }
    local_14 = param_2;
    iVar2 = (*DAT_00014090)(param_1,DAT_0001408c,&local_14);
    if (iVar2 < 0) {
      puVar4 = (undefined4 *)(*DAT_0001409c)(iVar2);
      param1 = (char *)(*DAT_000140a0)(*puVar4);
      (*pcVar1)(DAT_000140a4,param1);
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    (*DAT_00014088)(DAT_00014094,param_2);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


// ==== osal_ai_get_gain @ 000140a8

/* WARNING: Removing unreachable block (ram,0x00014114) */

undefined4 osal_ai_get_gain(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *param1;
  
  if (param_1 == -1) {
    (*DAT_00014174)(DAT_00014180);
    uVar2 = 0xffffffff;
  }
  else {
    *param_2 = 0xffffffff;
    iVar1 = (*DAT_00014170)(param_1,DAT_0001416c);
    if (iVar1 < 0) {
      puVar3 = (undefined4 *)(*DAT_00014184)();
      param1 = (char *)(*DAT_00014188)(*puVar3);
      (*DAT_00014174)(DAT_0001418c,param1);
      uVar2 = 0xffffffff;
    }
    else {
      (*DAT_00014174)(DAT_00014178,0);
      uVar2 = 0;
      *param_2 = 1;
    }
  }
  return uVar2;
}


// ==== osal_ai_set_param @ 00014190

undefined4 osal_ai_set_param(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *param1;
  
  if (param_1 == -1) {
    (*DAT_00014224)(DAT_0001422c);
    return 0xffffffff;
  }
  if (param_2 == 0) {
    (*DAT_00014224)(DAT_00014228);
    return 0xffffffff;
  }
  iVar1 = (*DAT_0001421c)(param_1,DAT_00014220,param_2);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)(*DAT_00014230)();
    param1 = (char *)(*DAT_00014234)(*puVar2);
    (*DAT_00014224)(DAT_00014238,param1);
    return 0xffffffff;
  }
  return 0;
}


// ==== osal_ai_set_mute @ 0001423c

undefined4 osal_ai_set_mute(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *param1;
  undefined4 uVar3;
  
  if (param_1 == -1) {
    (*DAT_000142c8)(DAT_000142d0);
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = (*DAT_000142bc)(param_1,DAT_000142b8);
    uVar3 = 0;
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)(*DAT_000142c0)();
      param1 = (char *)(*DAT_000142c4)(*puVar2);
      (*DAT_000142c8)(DAT_000142cc,param1);
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}


// ==== osal_ai_get_pcm_timer @ 000142d4

undefined4 osal_ai_get_pcm_timer(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *param1;
  undefined4 uVar3;
  
  if (param_1 == -1) {
    (*DAT_0001438c)(DAT_00014398);
    uVar3 = 0xffffffff;
  }
  else if (param_2 == (undefined4 *)0x0) {
    (*DAT_0001438c)(DAT_00014394);
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = (*DAT_00014380)(param_1,DAT_0001437c);
    if (iVar1 == 0) {
      *param_2 = 0;
      param_2[1] = 0;
      uVar3 = 0;
    }
    else {
      puVar2 = (undefined4 *)(*DAT_00014384)();
      param1 = (char *)(*DAT_00014388)(*puVar2);
      (*DAT_0001438c)(DAT_00014390,param1);
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}


// ==== osal_ai_read @ 0001439c

undefined4 osal_ai_read(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == -1) {
    (*DAT_00014420)(DAT_00014428);
    return 0xffffffff;
  }
  if (param_2 == 0) {
    (*DAT_00014420)(DAT_0001442c);
    return 0xffffffff;
  }
  if (param_3 < 0) {
    (*DAT_00014420)(DAT_00014424,param_3);
    return 0xffffffff;
  }
  iVar1 = (*DAT_0001441c)();
  if (iVar1 < 1) {
    uVar2 = 0xffffffff;
  }
  else {
    *param_4 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}


// ==== osal_ai_close @ 00014430

undefined4 osal_ai_close(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *param1;
  
  if (param_1 == -1) {
    (*DAT_0001449c)(DAT_000144a4);
    return 0xffffffff;
  }
  iVar1 = (*DAT_00014490)();
  if (iVar1 == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)(*DAT_00014494)();
  param1 = (char *)(*DAT_00014498)(*puVar2);
  (*DAT_0001449c)(DAT_000144a0,param1);
  return 0xffffffff;
}


// ==== osal_ai_capture_resume @ 000144a8

undefined4 osal_ai_capture_resume(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *param1;
  
  if (param_1 == -1) {
    (*DAT_00014520)(DAT_00014524);
    return 0xffffffff;
  }
  iVar1 = (*DAT_0001451c)(param_1,DAT_00014518,0);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)(*DAT_00014528)();
    param1 = (char *)(*DAT_0001452c)(*puVar2);
    (*DAT_00014520)(DAT_00014530,param1);
    return 0xffffffff;
  }
  return 0;
}


// ==== osal_ai_get_adc_actual_rate @ 00014534

undefined4 osal_ai_get_adc_actual_rate(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *param1;
  
  if (param_1 < 0) {
    (*DAT_000145c4)(DAT_000145cc);
    return 0xffffffff;
  }
  if (param_2 == 0) {
    (*DAT_000145c4)(DAT_000145c8);
    return 0xffffffff;
  }
  iVar1 = (*DAT_000145bc)(param_1,DAT_000145c0,param_2);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)(*DAT_000145d0)();
    param1 = (char *)(*DAT_000145d4)(*puVar2);
    (*DAT_000145c4)(DAT_000145d8,param1);
    return 0xffffffff;
  }
  return 0;
}


// ==== osal_ai_get_mic_info @ 000145dc

undefined4 osal_ai_get_mic_info(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 1;
  return 0;
}


// ==== osal_ai_get_digital_gain @ 000145ec

undefined4 osal_ai_get_digital_gain(void)

{
  return 0;
}


// ==== osal_ai_set_digital_gain @ 000145f4

undefined4 osal_ai_set_digital_gain(void)

{
  return 0;
}


// ==== osal_ao_open @ 000145fc

undefined4 osal_ao_open(uint param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  char acStack_30 [32];
  
  if (param_2 == (int *)0x0) {
    (*DAT_00014754)(DAT_00014768);
    uVar4 = 0xffffffff;
  }
  else {
    *param_2 = -1;
    (*DAT_0001473c)(acStack_30,0,0x1e);
    if (param_1 == 0) {
      (*DAT_00014744)(acStack_30,DAT_00014750);
    }
    else {
      if (param_1 != 1) {
        (*DAT_00014754)(DAT_00014758,param_1);
        return 0xffffffff;
      }
      (*DAT_00014744)(acStack_30,DAT_00014740);
    }
    iVar1 = (*DAT_00014748)(acStack_30,1);
    *param_2 = iVar1;
    if (iVar1 == -1) {
      puVar2 = (undefined4 *)(*DAT_0001475c)();
      pcVar3 = (char *)(*DAT_00014760)(*puVar2);
      (*DAT_00014754)(DAT_00014764,acStack_30,pcVar3);
      uVar4 = 0xffffffff;
    }
    else {
      iVar1 = (*DAT_0001474c)(iVar1,2,1);
      if (iVar1 < 0) {
        (*DAT_0001476c)(*param_2);
        uVar4 = 0xffffffff;
        *param_2 = -1;
        puVar2 = (undefined4 *)(*DAT_0001475c)();
        pcVar3 = (char *)(*DAT_00014760)(*puVar2);
        (*DAT_00014754)(DAT_00014770,acStack_30,pcVar3);
      }
      else {
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}


// ==== osal_ao_set_param @ 00014774

undefined4 osal_ao_set_param(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *param1;
  
  if (param_1 == -1) {
    (*DAT_00014808)(DAT_00014814);
    return 0xffffffff;
  }
  if (param_2 == 0) {
    (*DAT_00014808)(DAT_00014810);
    return 0xffffffff;
  }
  iVar1 = (*DAT_000147f8)(param_1,DAT_000147fc,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)(*DAT_00014800)();
  param1 = (char *)(*DAT_00014804)(*puVar2);
  (*DAT_00014808)(DAT_0001480c,param1);
  return 0xffffffff;
}


// ==== osal_ao_set_source @ 00014818

undefined4 osal_ao_set_source(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *param1;
  
  if (param_1 == -1) {
    (*DAT_000148ac)(DAT_000148b0);
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = (*DAT_000148a0)(param_1,DAT_000148a4);
    if (iVar1 < 0) {
      puVar3 = (undefined4 *)(*DAT_000148b4)();
      param1 = (char *)(*DAT_000148b8)(*puVar3);
      (*DAT_000148ac)(DAT_000148bc,param1);
      uVar2 = 0xffffffff;
    }
    else {
      (*DAT_000148ac)(DAT_000148a8);
      uVar2 = 0;
    }
  }
  return uVar2;
}


// ==== osal_ao_clear_dma_buffer @ 000148c0

undefined4 osal_ao_clear_dma_buffer(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *param1;
  
  if (param_1 == -1) {
    (*DAT_00014938)(DAT_0001493c);
    return 0xffffffff;
  }
  iVar1 = (*DAT_00014934)(param_1,DAT_00014930,0);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)(*DAT_00014940)();
    param1 = (char *)(*DAT_00014944)(*puVar2);
    (*DAT_00014938)(DAT_00014948,param1);
    return 0xffffffff;
  }
  return 0;
}


// ==== osal_ao_start_playing @ 0001494c

undefined4 osal_ao_start_playing(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *param1;
  
  if (param_1 == -1) {
    (*DAT_000149c4)(DAT_000149cc);
    return 0xffffffff;
  }
  iVar1 = (*DAT_000149b8)(param_1,DAT_000149b4,0);
  if (iVar1 == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)(*DAT_000149bc)();
  param1 = (char *)(*DAT_000149c0)(*puVar2);
  (*DAT_000149c4)(DAT_000149c8,param1);
  return 0xffffffff;
}


// ==== osal_ao_set_gain @ 000149d0

undefined4 osal_ao_set_gain(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *param1;
  uint local_c;
  
  if (param_1 == -1) {
    (*DAT_00014a80)(DAT_00014a84);
    uVar2 = 0xffffffff;
  }
  else if (param_2 < 7) {
    if (param_2 != 0) {
      param_2 = param_2 - 1;
    }
    local_c = param_2;
    iVar1 = (*DAT_00014a78)(param_1,DAT_00014a74,&local_c);
    if (iVar1 < 0) {
      puVar3 = (undefined4 *)(*DAT_00014a88)(iVar1);
      param1 = (char *)(*DAT_00014a8c)(*puVar3);
      (*DAT_00014a80)(DAT_00014a90,param1);
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    (*DAT_00014a80)(DAT_00014a7c,param_2);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


// ==== osal_ao_get_gain @ 00014a94

/* WARNING: Removing unreachable block (ram,0x00014afc) */

undefined4 osal_ao_get_gain(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *param1;
  
  if (param_1 == -1) {
    (*DAT_00014b74)(DAT_00014b80);
    uVar2 = 0xffffffff;
  }
  else if (param_2 == (undefined4 *)0x0) {
    (*DAT_00014b74)(DAT_00014b7c);
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = (*DAT_00014b6c)(param_1,DAT_00014b68);
    if (iVar1 < 0) {
      puVar3 = (undefined4 *)(*DAT_00014b84)();
      param1 = (char *)(*DAT_00014b88)(*puVar3);
      (*DAT_00014b74)(DAT_00014b8c,param1);
      uVar2 = 0xffffffff;
    }
    else {
      *param_2 = 1;
      (*DAT_00014b74)(DAT_00014b70,0);
      uVar2 = 0;
    }
  }
  return uVar2;
}


// ==== osal_ao_enable_speaker @ 00014b90

undefined4 osal_ao_enable_speaker(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *param1;
  undefined4 uVar3;
  uint local_c;
  
  local_c = param_2;
  if (param_1 == -1) {
    (*DAT_00014c30)(DAT_00014c44);
    uVar3 = 0xffffffff;
  }
  else {
    if (1 < param_2) {
      (*DAT_00014c30)(DAT_00014c34,param_2);
      return 0xffffffff;
    }
    iVar1 = (*DAT_00014c2c)(param_1,DAT_00014c28,&local_c);
    uVar3 = 0;
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)(*DAT_00014c38)();
      param1 = (char *)(*DAT_00014c3c)(*puVar2);
      (*DAT_00014c30)(DAT_00014c40,param1);
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}


// ==== osal_ao_get_buf_status @ 00014c48

undefined4 osal_ao_get_buf_status(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *param1;
  
  if (param_1 == -1) {
    (*DAT_00014cdc)(DAT_00014ce4);
    return 0xffffffff;
  }
  if (param_2 == 0) {
    (*DAT_00014cdc)(DAT_00014ce0);
    return 0xffffffff;
  }
  iVar1 = (*DAT_00014cd4)(param_1,DAT_00014cd8,param_2);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)(*DAT_00014ce8)();
    param1 = (char *)(*DAT_00014cec)(*puVar2);
    (*DAT_00014cdc)(DAT_00014cf0,param1);
    return 0xffffffff;
  }
  return 0;
}


// ==== osal_ao_write_data @ 00014cf4

int osal_ao_write_data(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  
  if (param_1 == -1) {
    (*DAT_00014d74)(DAT_00014d7c);
    return -1;
  }
  if (param_2 == 0) {
    (*DAT_00014d74)(DAT_00014d80);
    return -1;
  }
  if (param_3 < 0) {
    (*DAT_00014d74)(DAT_00014d78,param_3);
    return -1;
  }
  iVar1 = (*DAT_00014d70)();
  *param_4 = iVar1;
  return iVar1 >> 0x1f;
}


// ==== osal_ao_close @ 00014d84

undefined4 osal_ao_close(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *param1;
  
  if (param_1 == -1) {
    (*DAT_00014df0)(DAT_00014df8);
    return 0xffffffff;
  }
  iVar1 = (*DAT_00014de4)();
  if (iVar1 == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)(*DAT_00014de8)();
  param1 = (char *)(*DAT_00014dec)(*puVar2);
  (*DAT_00014df0)(DAT_00014df4,param1);
  return 0xffffffff;
}


// ==== osal_ao_get_source @ 00014dfc

undefined4 osal_ao_get_source(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *param1;
  
  if (param_1 == -1) {
    (*DAT_00014e90)(DAT_00014e94);
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = (*DAT_00014e88)(param_1,DAT_00014e8c);
    if (iVar1 < 0) {
      puVar3 = (undefined4 *)(*DAT_00014e98)();
      param1 = (char *)(*DAT_00014e9c)(*puVar3);
      (*DAT_00014e90)(DAT_00014ea0,param1);
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
      *param_2 = 4;
    }
  }
  return uVar2;
}


// ==== osal_ao_get_dac_actual_rate @ 00014ea4

undefined4 osal_ao_get_dac_actual_rate(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *param1;
  
  if (param_1 < 0) {
    (*DAT_00014f34)(DAT_00014f3c);
    return 0xffffffff;
  }
  if (param_2 == 0) {
    (*DAT_00014f34)(DAT_00014f38);
    return 0xffffffff;
  }
  iVar1 = (*DAT_00014f2c)(param_1,DAT_00014f30,param_2);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)(*DAT_00014f40)();
    param1 = (char *)(*DAT_00014f44)(*puVar2);
    (*DAT_00014f34)(DAT_00014f48,param1);
    return 0xffffffff;
  }
  return 0;
}


// ==== osal_ao_clear_buffer @ 00014f4c

undefined4 osal_ao_clear_buffer(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *param1;
  
  if (param_1 == -1) {
    (*DAT_00014fc4)(DAT_00014fc8);
    return 0xffffffff;
  }
  iVar1 = (*DAT_00014fc0)(param_1,DAT_00014fbc,0);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)(*DAT_00014fcc)();
    param1 = (char *)(*DAT_00014fd0)(*puVar2);
    (*DAT_00014fc4)(DAT_00014fd4,param1);
    return 0xffffffff;
  }
  return 0;
}


// ==== osal_ao_get_spk_info @ 00014fd8

undefined4 osal_ao_get_spk_info(int param_1,undefined4 *param_2)

{
  if (param_1 < 0) {
    (*DAT_00015008)(DAT_0001500c);
    return 0xffffffff;
  }
  *param_2 = 1;
  return 0;
}


// ==== FUN_00015010 @ 00015010

undefined4 FUN_00015010(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar1 = (*DAT_00015138)(DAT_00015134,DAT_00015130,DAT_0001512c);
  if (iVar1 < 0) {
    (*DAT_0001515c)(0x1d,1,DAT_00015160,DAT_00015158,0x4f);
    uVar4 = 0xffffffff;
  }
  else {
    iVar2 = (*DAT_0001513c)(iVar1,2,1);
    if (iVar2 < 0) {
      (*DAT_00015150)(iVar1);
      uVar4 = 0xffffffff;
    }
    else {
      iVar2 = (*DAT_00015140)();
      uVar5 = DAT_00015144 & -iVar2;
      uVar6 = DAT_00015144 & iVar2 - 1U;
      iVar3 = (*DAT_00015148)(0,iVar2,3,1,iVar1,uVar5);
      if (iVar3 == -1) {
        (*DAT_0001515c)(0x1d,1,DAT_00015154,DAT_00015158,0x66,uVar5);
        uVar4 = 0xffffffff;
      }
      else {
        *(undefined4 *)(iVar3 + uVar6) = param_1;
        (*DAT_0001514c)(iVar3,iVar2);
        uVar4 = 0;
      }
      (*DAT_00015150)(iVar1);
    }
  }
  return uVar4;
}


// ==== osal_svp_reset_hw @ 00015164

undefined4 osal_svp_reset_hw(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  code *pcVar6;
  uint uVar7;
  
  iVar1 = (*DAT_00015320)(DAT_0001531c,0x1000,DAT_00015318);
  pcVar6 = DAT_0001533c;
  if (iVar1 < 0) {
    (*DAT_0001533c)(0x1d,1,DAT_0001535c,DAT_00015354,0x20);
  }
  else {
    iVar2 = (*DAT_00015324)(iVar1,2,1);
    if (iVar2 < 0) {
      (*DAT_00015338)(iVar1);
      pcVar6 = DAT_0001533c;
    }
    else {
      iVar2 = (*DAT_00015328)();
      uVar5 = DAT_0001532c & -iVar2;
      uVar7 = DAT_0001532c & iVar2 - 1U;
      iVar3 = (*DAT_00015330)(0,iVar2,1,1,iVar1,uVar5);
      pcVar6 = DAT_0001533c;
      if (iVar3 != -1) {
        uVar5 = *(uint *)(iVar3 + uVar7);
        (*DAT_00015334)(iVar3,iVar2);
        (*DAT_00015338)(iVar1);
        pcVar6 = DAT_0001533c;
        (*DAT_0001533c)(0x1d,3,DAT_00015344,DAT_00015340,0x7f,uVar5);
        (*pcVar6)(0x1d,3,DAT_00015348,DAT_00015340,0x82,uVar5 | 0x8000);
        FUN_00015010(uVar5 | 0x8000);
        (*DAT_0001534c)(10);
        (*pcVar6)(0x1d,3,DAT_00015348,DAT_00015340,0x89,uVar5 & 0xffff7fff);
        uVar4 = FUN_00015010(uVar5 & 0xffff7fff);
        return uVar4;
      }
      (*DAT_0001533c)(0x1d,1,DAT_00015350,DAT_00015354,0x35,uVar5);
      (*DAT_00015338)(iVar1);
    }
  }
  (*pcVar6)(0x1d,1,DAT_00015358,DAT_00015340,0x8e);
  return 0xffffffff;
}


// ==== osal_thread_set_name @ 00015360

void osal_thread_set_name(undefined4 param_1)

{
  (*DAT_00015370)(0xf,param_1);
  return;
}


// ==== osal_thread_get_tid @ 00015374

void osal_thread_get_tid(void)

{
  (*DAT_00015380)(0xe0);
  return;
}


// ==== FUN_00015384 @ 00015384

void FUN_00015384(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 auStack_90 [132];
  
  pcVar1 = DAT_00015460;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  local_a0 = 1;
  (*DAT_00015464)(auStack_90,0,0x80);
  (*DAT_00015468)(0xf,param_1 + 0x17);
  (*DAT_0001546c)(&local_98);
  (*DAT_00015470)(&local_98,*(undefined4 *)(param_1 + 8));
  do {
    while (iVar2 = (*pcVar1)(&local_98,auStack_90,&local_a0), iVar2 == *(int *)(param_1 + 8)) {
      (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x10));
      if (*(char *)(param_1 + 0x14) == '\x01') goto LAB_00015430;
    }
  } while (*(char *)(param_1 + 0x14) != '\x01');
LAB_00015430:
  *(undefined1 *)(param_1 + 0x15) = 0;
  if (*(char *)(param_1 + 0x16) == '\x01') {
    (*DAT_00015474)(*(undefined4 *)(param_1 + 4));
    return;
  }
  return;
}


// ==== osal_timer_init @ 00015478

undefined4 osal_timer_init(int param_1,int param_2)

{
  code *pcVar1;
  char *pcVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar8 = DAT_00015640;
  pcVar1 = DAT_00015630;
  uVar6 = DAT_0001562c;
  piVar3 = DAT_00015628;
  pcVar2 = DAT_00015624;
  local_1c = 0;
  local_20 = 0;
  if (*DAT_00015624 == '\x01') {
    return 0;
  }
  if (param_1 != 0) {
    if (param_2 == 0) {
      if (0x21 < param_1) {
        param_2 = 0x40;
        goto LAB_00015548;
      }
    }
    else if (0x21 < param_1) goto LAB_00015540;
    uVar9 = 0x22;
    uVar8 = 0x67;
    uVar6 = DAT_00015658;
LAB_000155ec:
    (*DAT_00015654)(9,1,uVar6,DAT_00015650,uVar8,param_1,uVar9);
    return 0xffffffff;
  }
  if (param_2 == 0) {
    param_1 = 0x22;
    pcVar4 = DAT_00015624 + 4;
    *DAT_00015628 = 0x22;
    piVar3[1] = 0x40;
    (*pcVar1)(pcVar4,0,uVar6);
    (*DAT_00015634)(&local_20);
    param_2 = 0x40;
    pcVar1 = DAT_00015638;
  }
  else {
    param_1 = 0x22;
LAB_00015540:
    if (0x40 < param_2) {
      uVar9 = 0x40;
      uVar8 = 0x6c;
      uVar6 = DAT_0001565c;
      param_1 = param_2;
      goto LAB_000155ec;
    }
LAB_00015548:
    *DAT_00015628 = param_1;
    piVar3[1] = param_2;
    (*pcVar1)(uVar8,0,uVar6);
    (*DAT_00015634)(&local_20);
    pcVar1 = DAT_00015638;
    if (param_2 < param_1) goto LAB_00015500;
  }
  do {
    iVar7 = param_1 + 1;
    (*pcVar1)(&local_20,param_1);
    param_1 = iVar7;
  } while (iVar7 <= param_2);
LAB_00015500:
  iVar7 = (*DAT_0001563c)(0,&local_20);
  if (iVar7 != 0) {
    puVar5 = (undefined4 *)(*DAT_00015644)();
    uVar8 = *puVar5;
    uVar6 = (*DAT_00015648)(uVar8);
    (*DAT_00015654)(9,1,DAT_0001564c,DAT_00015650,0x7b,uVar8,uVar6);
  }
  *pcVar2 = '\x01';
  return 0;
}


// ==== osal_timer_create @ 00015660

undefined4 osal_timer_create(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  char *pcVar2;
  code *pcVar3;
  int param3;
  int iVar4;
  
  pcVar2 = DAT_00015788;
  if (*DAT_00015788 == '\0') {
    osal_timer_init(0,0);
  }
  if (param_2 == 0 || param_1 == (int *)0x0) {
    (*DAT_000157a4)(9,1,DAT_0001579c,DAT_000157a0,0x94);
  }
  else {
    param3 = *DAT_0001578c;
    if (param3 <= DAT_0001578c[1]) {
      if (*(int *)(pcVar2 + param3 * 0x88 + 0xc) != 0) {
        iVar4 = DAT_00015790 + param3 * 0x88;
        do {
          param3 = param3 + 1;
          if (DAT_0001578c[1] < param3) {
            return 0xffffffff;
          }
          piVar1 = (int *)(iVar4 + 0x90);
          iVar4 = iVar4 + 0x88;
        } while (*piVar1 != 0);
      }
      if (param3 != 0) {
        iVar4 = DAT_00015790 + param3 * 0x88;
        *(int *)(iVar4 + 0x3c) = param3;
        *(int *)(iVar4 + 8) = param3;
        *(int *)(iVar4 + 0xc) = param_2;
        pcVar3 = DAT_00015798;
        pcVar2 = DAT_00015794;
        *(undefined4 *)(iVar4 + 0x10) = param_3;
        *(undefined4 *)(iVar4 + 0x40) = 0;
        *(undefined1 *)(iVar4 + 0x14) = 0;
        *(undefined1 *)(iVar4 + 0x15) = 0;
        *(undefined1 *)(iVar4 + 0x16) = 0;
        (*pcVar3)((char *)(iVar4 + 0x17),0x20,pcVar2,param3);
        *param_1 = iVar4;
        return 0;
      }
    }
  }
  return 0xffffffff;
}


// ==== osal_timer_start @ 000157a8

undefined4 osal_timer_start(int param_1,int *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (param_1 == 0) {
    (*DAT_000159f8)(9,1,DAT_00015a10,DAT_000159f0,0xbe);
    uVar2 = 0xffffffff;
  }
  else {
    if (*(char *)(param_1 + 0x15) != '\x01') {
      *(undefined1 *)(param_1 + 0x15) = 1;
      (*DAT_000159e8)(param_1,0,DAT_000159e4,param_1);
    }
    if (*(char *)(param_1 + 0x16) == '\x01') {
      uVar2 = 0;
    }
    else {
      iVar3 = (*DAT_000159ec)(1,param_1 + 0x38,param_1 + 4);
      if (iVar3 < 0) {
        puVar4 = (undefined4 *)(*DAT_00015a00)();
        pcVar1 = DAT_000159f8;
        uVar7 = *puVar4;
        uVar2 = (*DAT_00015a04)(uVar7);
        (*pcVar1)(9,1,DAT_00015a08,DAT_000159f0,0xcf,uVar7,uVar2);
        (*pcVar1)(9,1,DAT_00015a0c,DAT_000159f0,0xd4,*(undefined4 *)(param_1 + 0x40),
                  *(undefined4 *)(param_1 + 0x3c));
        uVar2 = 0xffffffff;
      }
      else {
        if (param_2 == (int *)0x0) {
          iVar3 = *(int *)(param_1 + 0x80);
          iVar5 = *(int *)(param_1 + 0x78);
          iVar6 = *(int *)(param_1 + 0x7c);
        }
        else {
          iVar5 = *param_2;
          iVar6 = param_2[1] * 1000;
          *(int *)(param_1 + 0x78) = iVar5;
          *(int *)(param_1 + 0x80) = iVar5;
          *(int *)(param_1 + 0x7c) = iVar6;
          *(int *)(param_1 + 0x84) = iVar6;
          iVar3 = iVar5;
        }
        pcVar1 = DAT_000159f8;
        if ((iVar3 == 0) && (*(int *)(param_1 + 0x84) == 0)) {
          (*DAT_000159f8)(9,1,DAT_000159f4,DAT_000159f0,0xe4,*(undefined4 *)(param_1 + 4),
                          *(undefined4 *)(param_1 + 8),iVar5,iVar6);
          uVar2 = 0xffffffff;
        }
        else {
          (*DAT_000159f8)(9,5,DAT_000159f4,DAT_000159f0,0xeb,*(undefined4 *)(param_1 + 4),
                          *(undefined4 *)(param_1 + 8),iVar5,iVar6);
          iVar3 = (*DAT_000159fc)(*(undefined4 *)(param_1 + 4),0,param_1 + 0x78);
          if (iVar3 < 0) {
            puVar4 = (undefined4 *)(*DAT_00015a00)(iVar3);
            uVar7 = *puVar4;
            uVar2 = (*DAT_00015a04)(uVar7);
            (*pcVar1)(9,1,DAT_00015a08,DAT_000159f0,0xf1,uVar7,uVar2,iVar5,iVar6);
            uVar2 = 0xffffffff;
          }
          else {
            *(undefined1 *)(param_1 + 0x16) = 1;
            uVar2 = 0;
          }
        }
      }
    }
  }
  return uVar2;
}


// ==== osal_timer_destroy @ 00015a14

void osal_timer_destroy(int param_1)

{
  code *pcVar1;
  code *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  pcVar2 = DAT_00015ad0;
  pcVar1 = DAT_00015acc;
  if (param_1 == 0) {
    iVar4 = *DAT_00015ad8;
    iVar5 = DAT_00015ad8[1];
    if (iVar4 <= iVar5) goto LAB_00015a28;
  }
  else {
    iVar4 = *(int *)(param_1 + 8);
    iVar5 = iVar4;
LAB_00015a28:
    puVar3 = (undefined4 *)(DAT_00015ac8 + iVar4 * 0x88);
    do {
      while( true ) {
        iVar4 = iVar4 + 1;
        if (*(char *)((int)puVar3 + 0x15) != '\x01') break;
        *(undefined1 *)(puVar3 + 5) = 1;
        (*pcVar1)(*puVar3,0);
        (*pcVar2)(puVar3,0,0x88);
        puVar3 = puVar3 + 0x22;
        if (iVar5 < iVar4) goto LAB_00015a88;
      }
      puVar3 = puVar3 + 0x22;
    } while (iVar4 <= iVar5);
LAB_00015a88:
    if (param_1 != 0) goto LAB_00015a90;
  }
  (*DAT_00015ad0)(DAT_00015ac8,0,DAT_00015adc);
LAB_00015a90:
  *DAT_00015ad4 = 0;
  return;
}


// ==== osal_timer_stop @ 00015ae0

void osal_timer_stop(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x16) == '\x01') {
    iVar1 = (*DAT_00015b6c)(*(undefined4 *)(param_1 + 4));
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)(*DAT_00015b70)();
      uVar4 = *puVar2;
      uVar3 = (*DAT_00015b74)(uVar4);
      (*DAT_00015b80)(9,1,DAT_00015b7c,DAT_00015b78,300,uVar4,uVar3);
    }
    else {
      *(undefined1 *)(param_1 + 0x16) = 0;
      *(undefined4 *)(param_1 + 4) = 0;
    }
  }
  return;
}


// ==== osal_timer_restart @ 00015b84

void osal_timer_restart(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  osal_timer_stop();
                    /* WARNING: Could not recover jumptable at 0x0001311c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_osal_timer_start_0002a01c)(param_1,0);
  return;
}


// ==== osal_timer_get_expired_times @ 00015ba8

undefined4 osal_timer_get_expired_times(void)

{
  (*DAT_00015be4)(9,1,DAT_00015bdc,DAT_00015be0,0x150);
  return 0xffffffff;
}


// ==== osal_mem_init @ 00015be8

undefined4 osal_mem_init(void)

{
  int iVar1;
  
  iVar1 = (*DAT_00015c30)(DAT_00015c34,0);
  *DAT_00015c38 = iVar1;
  if (iVar1 < 0) {
    (*DAT_00015c40)(0,1,DAT_00015c3c);
    return DAT_00015c44;
  }
  return 0;
}


// ==== osal_mem_exit @ 00015c48

void osal_mem_exit(void)

{
  (*DAT_00015c5c)(*DAT_00015c58);
  return;
}


// ==== osal_mem_malloc @ 00015c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * osal_mem_malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*DAT_00015c68)(__size);
  return pvVar1;
}


// ==== osal_mem_free @ 00015c6c

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void osal_mem_free(void *__ptr)

{
  (*DAT_00015c74)(__ptr);
  return;
}


// ==== osal_dma_mem_alloc @ 00015c78

int osal_dma_mem_alloc(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int local_44 [5];
  undefined4 local_30;
  int local_2c;
  
  pcVar3 = DAT_00015e4c;
  piVar1 = DAT_00015e48;
  (*DAT_00015e4c)(DAT_00015e48 + 1);
  if (piVar1[7] == 0) {
    iVar6 = (*DAT_00015e54)(DAT_00015e50,0);
    *piVar1 = iVar6;
    if (iVar6 < 0) {
      (*DAT_00015e80)(DAT_00015e7c);
      (*DAT_00015e58)(piVar1 + 1);
      return 0;
    }
    piVar1[7] = 1;
    piVar1[8] = (int)(piVar1 + 8);
    piVar1[9] = (int)(piVar1 + 8);
  }
  pcVar4 = DAT_00015e58;
  piVar2 = DAT_00015e48;
  (*DAT_00015e58)(DAT_00015e48 + 1);
  piVar7 = (int *)(*DAT_00015e5c)(0x18);
  iVar6 = (*DAT_00015e60)(1,8);
  pcVar5 = DAT_00015e64;
  *piVar7 = iVar6;
  iVar6 = (*pcVar5)(*piVar1,2,1);
  pcVar5 = DAT_00015e6c;
  if (iVar6 != -1) {
    local_44[3] = 4;
    local_44[1] = 0x20;
    local_44[2] = 0xff;
    local_44[0] = param_1;
    iVar6 = (*DAT_00015e6c)(*piVar2,DAT_00015e68,local_44);
    if (-1 < iVar6) {
      puVar8 = (undefined4 *)*piVar7;
      *puVar8 = local_44[4];
      iVar6 = (*pcVar5)(*piVar2,DAT_00015e70,puVar8);
      if ((-1 < iVar6) &&
         (iVar6 = (*DAT_00015e74)(0,local_44[0],3,1,*(undefined4 *)(*piVar7 + 4),0), iVar6 != -1)) {
        *param_2 = local_30;
        piVar7[2] = local_2c;
        piVar7[3] = param_1;
        piVar7[1] = iVar6;
        (*pcVar3)(piVar2 + 10);
        puVar8 = (undefined4 *)piVar2[9];
        piVar7[4] = (int)(piVar2 + 8);
        piVar7[5] = (int)puVar8;
        piVar2[9] = (int)(piVar7 + 4);
        *puVar8 = piVar7 + 4;
        (*pcVar4)(piVar2 + 10);
        return iVar6;
      }
    }
  }
  pcVar3 = DAT_00015e78;
  (*DAT_00015e78)(*piVar7);
  (*pcVar3)(piVar7);
  return 0;
}


// ==== osal_dma_mem_sync_begin @ 00015e84

undefined4 osal_dma_mem_sync_begin(void)

{
  return 0;
}


// ==== osal_dma_mem_sync_end @ 00015e8c

int osal_dma_mem_sync_end(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int param1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_20 = 0xf;
  uStack_1c = 0;
  local_18 = param_1;
  local_14 = param_2;
  param1 = (*DAT_00015ee0)(param_3,DAT_00015ee4,&local_20);
  if (param1 != 0) {
    (*DAT_00015eec)(DAT_00015ee8,param1);
  }
  return param1;
}


// ==== osal_dma_mem_alloc_cache @ 00015ef0

int osal_dma_mem_alloc_cache(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int local_44 [5];
  undefined4 local_30;
  int local_2c;
  
  pcVar3 = DAT_000160c4;
  piVar1 = DAT_000160c0;
  (*DAT_000160c4)(DAT_000160c0 + 1);
  if (piVar1[7] == 0) {
    iVar6 = (*DAT_000160cc)(DAT_000160c8,0);
    *piVar1 = iVar6;
    if (iVar6 < 0) {
      (*DAT_000160f8)(DAT_000160f4);
      (*DAT_000160d0)(piVar1 + 1);
      return 0;
    }
    piVar1[7] = 1;
    piVar1[8] = (int)(piVar1 + 8);
    piVar1[9] = (int)(piVar1 + 8);
  }
  pcVar4 = DAT_000160d0;
  piVar2 = DAT_000160c0;
  (*DAT_000160d0)(DAT_000160c0 + 1);
  piVar7 = (int *)(*DAT_000160d4)(0x18);
  iVar6 = (*DAT_000160d8)(1,8);
  pcVar5 = DAT_000160dc;
  *piVar7 = iVar6;
  iVar6 = (*pcVar5)(*piVar1,2,1);
  pcVar5 = DAT_000160e4;
  if (iVar6 != -1) {
    local_44[3] = 3;
    local_44[1] = 0x20;
    local_44[2] = 0xff;
    local_44[0] = param_1;
    iVar6 = (*DAT_000160e4)(*piVar2,DAT_000160e0,local_44);
    if (-1 < iVar6) {
      puVar8 = (undefined4 *)*piVar7;
      *puVar8 = local_44[4];
      iVar6 = (*pcVar5)(*piVar2,DAT_000160e8,puVar8);
      if ((-1 < iVar6) &&
         (iVar6 = (*DAT_000160ec)(0,local_44[0],3,1,*(undefined4 *)(*piVar7 + 4),0), iVar6 != -1)) {
        *param_2 = local_30;
        piVar7[2] = local_2c;
        piVar7[3] = param_1;
        piVar7[1] = iVar6;
        (*pcVar3)(piVar2 + 10);
        puVar8 = (undefined4 *)piVar2[9];
        piVar7[4] = (int)(piVar2 + 8);
        piVar7[5] = (int)puVar8;
        piVar2[9] = (int)(piVar7 + 4);
        *puVar8 = piVar7 + 4;
        (*pcVar4)(piVar2 + 10);
        return iVar6;
      }
    }
  }
  pcVar3 = DAT_000160f0;
  (*DAT_000160f0)(*piVar7);
  (*pcVar3)(piVar7);
  return 0;
}


// ==== osal_dma_mem_get_kaddr @ 000160fc

undefined4 osal_dma_mem_get_kaddr(void *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = DAT_000161a0;
  if (param_1 == (void *)0x0) {
    (*DAT_000161b0)(DAT_000161b8);
    return 0;
  }
  (*DAT_000161a4)(DAT_000161a0 + 0x28);
  piVar3 = *(int **)(iVar2 + 0x20);
  while (iVar1 = (int)(piVar3 + -4), piVar3 != (int *)(iVar2 + 0x20)) {
    if (param_1 == (void *)piVar3[-3]) goto LAB_0001614c;
    piVar3 = *(int **)(iVar1 + 0x10);
  }
  if (iVar1 == 0) {
    (*DAT_000161b0)(DAT_000161b4,param_1);
    (*DAT_000161a8)(DAT_000161ac);
    return 0;
  }
LAB_0001614c:
  (*DAT_000161a8)(DAT_000161ac);
  return *(undefined4 *)(iVar1 + 8);
}


// ==== osal_dma_mem_get_share_fd @ 000161bc

undefined4 osal_dma_mem_get_share_fd(void *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = DAT_00016264;
  if (param_1 == (void *)0x0) {
    (*DAT_00016274)(DAT_0001627c);
    return 0xffffffff;
  }
  (*DAT_00016268)(DAT_00016264 + 0x28);
  piVar3 = *(int **)(iVar2 + 0x20);
  while (piVar1 = piVar3 + -4, piVar3 != (int *)(iVar2 + 0x20)) {
    if (param_1 == (void *)piVar3[-3]) goto LAB_0001620c;
    piVar3 = (int *)piVar1[4];
  }
  if (piVar1 == (int *)0x0) {
    (*DAT_00016274)(DAT_00016278,param_1);
    (*DAT_0001626c)(DAT_00016270);
    return 0xffffffff;
  }
LAB_0001620c:
  (*DAT_0001626c)(DAT_00016270);
  return *(undefined4 *)(*piVar1 + 4);
}


// ==== osal_dma_mem_free @ 00016280

void osal_dma_mem_free(void *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  FILE *param0;
  
  piVar9 = DAT_00016404;
  if (param_1 == (void *)0x0) {
    (*DAT_00016430)(DAT_0001644c);
    return;
  }
  (*DAT_00016408)(DAT_00016404 + 10);
  piVar6 = piVar9 + 8;
  piVar8 = (int *)*piVar6;
  while (piVar1 = piVar8 + -4, piVar8 != piVar6) {
    if (param_1 == (void *)piVar8[-3]) goto LAB_000162d8;
    piVar8 = (int *)piVar1[4];
  }
  if (piVar1 == (int *)0x0) {
    (*DAT_00016430)(DAT_00016434,param_1);
    (*DAT_00016428)(DAT_00016424);
    return;
  }
LAB_000162d8:
  iVar4 = (*DAT_0001640c)(piVar1[1],piVar1[3]);
  if (iVar4 == -1) {
    (*DAT_00016440)((FILE *)*DAT_00016438,DAT_0001643c,(void *)piVar1[1],piVar1[3]);
  }
  iVar4 = (*DAT_00016414)(*piVar9,DAT_00016410,*piVar1);
  piVar9 = DAT_00016404;
  if (iVar4 < 0) {
    param0 = (FILE *)*DAT_00016438;
    iVar7 = *(int *)(*piVar1 + 4);
    iVar5 = (*DAT_00016444)();
    (*DAT_00016440)(param0,DAT_00016448,iVar7,iVar5,iVar4,*piVar9);
  }
  (*DAT_00016418)(*(undefined4 *)(*piVar1 + 4));
  iVar5 = DAT_00016420;
  iVar4 = DAT_0001641c;
  piVar9 = (int *)piVar1[5];
  iVar7 = piVar1[4];
  *(int **)(iVar7 + 4) = piVar9;
  uVar2 = DAT_00016424;
  *piVar9 = iVar7;
  pcVar3 = DAT_00016428;
  piVar1[4] = iVar4;
  piVar1[5] = iVar5;
  (*pcVar3)(uVar2);
  pcVar3 = DAT_0001642c;
  (*DAT_0001642c)(*piVar1);
  (*pcVar3)(piVar1);
  return;
}


// ==== osal_dma_get_reserved_size @ 00016450

undefined4 osal_dma_get_reserved_size(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [132];
  
  uVar3 = DAT_00016574;
  pcVar1 = DAT_00016570;
  (*DAT_00016570)(auStack_98,0,0x80);
  local_b4 = 0;
  local_b8 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  (*pcVar1)(&local_b8,0,0x10);
  (*pcVar1)(&local_a8,0,0x10);
  iVar2 = (*DAT_0001657c)(uVar3,DAT_00016578);
  if (iVar2 == 0) {
    uVar3 = 0x1a00000;
  }
  else {
    (*pcVar1)(auStack_98,0,0x80);
    iVar4 = (*DAT_00016580)(auStack_98,1,0x80,iVar2);
    (*DAT_00016584)(iVar2);
    if (iVar4 < 1) {
      (*DAT_0001659c)(0x1d,1,DAT_00016598,DAT_000165a0,DAT_00016594,uVar3);
      return 0x1a00000;
    }
    (*DAT_0001658c)(auStack_98,DAT_00016588,&local_b8,&local_a8);
    uVar3 = (*DAT_00016590)(&local_a8,0,0x10);
  }
  return uVar3;
}


// ==== osal_mem_get_total_size @ 000165a4

undefined4 osal_mem_get_total_size(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  char acStack_98 [132];
  
  pcVar1 = DAT_000167d0;
  (*DAT_000167d0)(acStack_98,0,0x80);
  local_a4 = 0;
  local_a8 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_e8 = 0;
  local_e0 = 0;
  local_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = 0;
  local_e4 = 0;
  local_dc = 0;
  local_d4 = 0;
  local_cc = 0;
  local_c4 = 0;
  local_bc = 0;
  local_b4 = 0;
  local_ac = 0;
  (*pcVar1)(&local_a8,0,0x10);
  (*pcVar1)(&local_e8,0,8);
  (*pcVar1)(&local_e0,0,8);
  (*pcVar1)(&local_d8,0,8);
  (*pcVar1)(&local_d0,0,8);
  (*pcVar1)(&local_c8,0,8);
  (*pcVar1)(&local_c0,0,8);
  (*pcVar1)(&local_b8,0,8);
  (*pcVar1)(&local_b0,0,8);
  iVar2 = (*DAT_000167dc)(DAT_000167d8,DAT_000167d4);
  if (iVar2 != 0) {
    (*pcVar1)(acStack_98,0,0x80);
    iVar3 = (*DAT_000167e0)(acStack_98,1,0x80,iVar2);
    (*DAT_000167e4)(iVar2);
    if (0 < iVar3) {
      if (acStack_98[iVar3] == '\n') {
        acStack_98[iVar3] = '\0';
      }
      (*DAT_000167ec)(acStack_98,DAT_000167e8,&local_a8,&local_e8,&local_e0,&local_d8,&local_d0,
                      &local_c8,&local_c0,&local_b8,&local_b0);
      (*pcVar1)(acStack_98,0,0x80);
      (*DAT_000167f0)(acStack_98,&local_c8);
      pcVar1 = DAT_000167f4;
      (*DAT_000167f4)(acStack_98,&local_c0);
      (*pcVar1)(acStack_98,&local_b8);
      (*pcVar1)(acStack_98,&local_b0);
      uVar4 = (*DAT_000167f8)(acStack_98,0,0x10);
      return uVar4;
    }
  }
  return 0x4000000;
}


// ==== osal_uuid_open @ 000167fc

undefined4 osal_uuid_open(undefined4 param_1)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  piVar1 = DAT_00016904;
  if (*DAT_00016904 == -1) {
    iVar3 = (*DAT_00016908)(param_1,0);
    *piVar1 = iVar3;
    uVar6 = 0xffffffff;
    if (iVar3 < 0) {
      puVar4 = (undefined4 *)(*DAT_0001691c)();
      (*DAT_00016910)(0x20,1,DAT_00016920,DAT_00016914,0x23,param_1,*puVar4);
    }
    else {
      iVar3 = (*DAT_0001690c)(iVar3,2,1);
      if (iVar3 < 0) {
        (*DAT_00016924)(*piVar1);
        pcVar2 = DAT_0001691c;
        *piVar1 = -1;
        puVar4 = (undefined4 *)(*pcVar2)();
        pcVar2 = DAT_00016910;
        uVar5 = (*DAT_00016928)(*puVar4);
        (*pcVar2)(0x20,1,DAT_0001692c,DAT_00016914,0x2a,param_1,uVar5);
      }
      else {
        uVar6 = 0;
      }
    }
  }
  else {
    (*DAT_00016910)(0x20,1,DAT_00016918,DAT_00016914,0x1d);
    uVar6 = 0xffffffff;
  }
  return uVar6;
}


// ==== osal_uuid_close @ 00016930

undefined4 osal_uuid_close(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  piVar1 = DAT_000169c8;
  if (*DAT_000169c8 < 0) {
    (*DAT_000169dc)(0x20,1,DAT_000169e0,DAT_000169d4,0x39);
    uVar4 = 0xffffffff;
  }
  else {
    iVar2 = (*DAT_000169cc)();
    if (iVar2 == 0) {
      *piVar1 = -1;
      uVar4 = 0;
    }
    else {
      puVar3 = (undefined4 *)(*DAT_000169d0)();
      (*DAT_000169dc)(0x20,1,DAT_000169d8,DAT_000169d4,0x3f,*puVar3);
      uVar4 = 0xffffffff;
    }
  }
  return uVar4;
}


// ==== osal_uuid_get_global_length @ 000169e4

int osal_uuid_get_global_length(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == (int *)0x0) {
    (*DAT_00016aa0)(0x20,1,DAT_00016aa4,DAT_00016a98,0x50);
    iVar1 = -1;
  }
  else {
    iVar1 = (*DAT_00016a90)(*DAT_00016a88,DAT_00016a8c,0);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)(*DAT_00016a94)(iVar1);
      (*DAT_00016aa0)(0x20,1,DAT_00016a9c,DAT_00016a98,0x56,*puVar2,iVar1);
    }
    else {
      *param_1 = iVar1;
      iVar1 = 0;
    }
  }
  return iVar1;
}


// ==== osal_uuid_get_global_id @ 00016aa8

int osal_uuid_get_global_id(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  pcVar1 = DAT_00016c00;
  if (param_1 == 0) {
    uVar7 = 0x69;
    uVar6 = DAT_00016c28;
  }
  else {
    uVar6 = *DAT_00016bf8;
    iVar2 = (*DAT_00016c00)(uVar6,DAT_00016bfc,0);
    if (iVar2 < 1) {
      puVar5 = (undefined4 *)(*DAT_00016c14)();
      (*DAT_00016c20)(0x20,1,DAT_00016c1c,DAT_00016c18,0x6f,*puVar5,iVar2);
      return iVar2;
    }
    iVar3 = (*DAT_00016c04)();
    if (iVar3 != 0) {
      iVar4 = (*pcVar1)(uVar6,DAT_00016c08,iVar3);
      if (iVar4 < 0) {
        puVar5 = (undefined4 *)(*DAT_00016c14)();
        (*DAT_00016c20)(0x20,1,DAT_00016c24,DAT_00016c18,0x7b,*puVar5,iVar4);
        (*DAT_00016c10)(iVar3);
        return iVar4;
      }
      (*DAT_00016c0c)(param_1,iVar3,iVar2);
      (*DAT_00016c10)(iVar3);
      return 0;
    }
    uVar7 = 0x75;
    uVar6 = DAT_00016c2c;
  }
  (*DAT_00016c20)(0x20,1,uVar6,DAT_00016c18,uVar7);
  return -1;
}


// ==== osal_uuid_get_custom_length @ 00016c30

int osal_uuid_get_custom_length(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == (int *)0x0) {
    (*DAT_00016cec)(0x20,1,DAT_00016cf0,DAT_00016ce4,0x8e);
    iVar1 = -1;
  }
  else {
    iVar1 = (*DAT_00016cdc)(*DAT_00016cd4,DAT_00016cd8,0);
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)(*DAT_00016ce0)(iVar1);
      (*DAT_00016cec)(0x20,1,DAT_00016ce8,DAT_00016ce4,0x96,*puVar2,iVar1);
    }
    else {
      *param_1 = iVar1;
      iVar1 = 0;
    }
  }
  return iVar1;
}


// ==== osal_uuid_get_custom_id @ 00016cf4

int osal_uuid_get_custom_id(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  pcVar1 = DAT_00016e4c;
  if (param_1 == 0) {
    uVar7 = 0xa8;
    uVar6 = DAT_00016e74;
  }
  else {
    uVar6 = *DAT_00016e44;
    iVar2 = (*DAT_00016e4c)(uVar6,DAT_00016e48,0);
    if (iVar2 < 1) {
      puVar5 = (undefined4 *)(*DAT_00016e60)();
      (*DAT_00016e6c)(0x20,1,DAT_00016e68,DAT_00016e64,0xb0,*puVar5,iVar2);
      return iVar2;
    }
    iVar3 = (*DAT_00016e50)();
    if (iVar3 != 0) {
      iVar4 = (*pcVar1)(uVar6,DAT_00016e54,iVar3);
      if (iVar4 < 0) {
        puVar5 = (undefined4 *)(*DAT_00016e60)();
        (*DAT_00016e6c)(0x20,1,DAT_00016e70,DAT_00016e64,0xbe,*puVar5,iVar4);
        (*DAT_00016e5c)(iVar3);
        return iVar4;
      }
      (*DAT_00016e58)(param_1,iVar3,iVar2);
      (*DAT_00016e5c)(iVar3);
      return 0;
    }
    uVar7 = 0xb6;
    uVar6 = DAT_00016e78;
  }
  (*DAT_00016e6c)(0x20,1,uVar6,DAT_00016e64,uVar7);
  return -1;
}


// ==== osal_uuid_set_custom_id @ 00016e7c

int osal_uuid_set_custom_id(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  pcVar1 = DAT_00016f5c;
  if (param_1 == 0) {
    (*DAT_00016f70)(0x20,1,DAT_00016f78,DAT_00016f68,0xd2);
    return -1;
  }
  uVar4 = *DAT_00016f54;
  iVar2 = (*DAT_00016f5c)(uVar4,DAT_00016f58);
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)(*DAT_00016f64)();
    uVar5 = 0xda;
    uVar4 = DAT_00016f6c;
  }
  else {
    iVar2 = (*pcVar1)(uVar4,DAT_00016f60,0);
    if (-1 < iVar2) {
      return 0;
    }
    puVar3 = (undefined4 *)(*DAT_00016f64)(iVar2);
    uVar5 = 0xe1;
    uVar4 = DAT_00016f74;
  }
  (*DAT_00016f70)(0x20,1,uVar4,DAT_00016f68,uVar5,*puVar3,iVar2);
  return iVar2;
}


// ==== osal_syslog @ 00016f7c

void osal_syslog(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    (*DAT_00016fe4)(3);
    return;
  case 2:
    (*DAT_00016fe4)(4);
    return;
  case 3:
    (*DAT_00016fe4)(5);
    return;
  case 4:
  case 5:
    (*DAT_00016fe4)(6);
    return;
  case 6:
    (*DAT_00016fe4)(7);
    return;
  default:
    return;
  }
}


// ==== osal_loopback_open @ 00016fe8

undefined4 osal_loopback_open(uint param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  char acStack_30 [32];
  
  if (param_2 == (int *)0x0) {
    (*DAT_0001714c)(DAT_0001716c);
    uVar4 = 0xffffffff;
  }
  else {
    *param_2 = -1;
    (*DAT_00017134)(acStack_30,0,0x1e);
    if (param_1 == 0) {
      (*DAT_0001713c)(acStack_30,DAT_00017150);
    }
    else {
      if (param_1 != 1) {
        (*DAT_0001714c)(DAT_00017154,param_1);
        return 0xffffffff;
      }
      (*DAT_0001713c)(acStack_30,DAT_00017138);
    }
    iVar1 = (*DAT_00017140)(acStack_30,2);
    *param_2 = iVar1;
    if (iVar1 == -1) {
      puVar2 = (undefined4 *)(*DAT_00017158)();
      pcVar3 = (char *)(*DAT_0001715c)(*puVar2);
      (*DAT_0001714c)(DAT_00017160,acStack_30,pcVar3);
      uVar4 = 0xffffffff;
    }
    else {
      iVar1 = (*DAT_00017144)(iVar1,2,1);
      if (iVar1 < 0) {
        (*DAT_00017164)(*param_2);
        uVar4 = 0xffffffff;
        *param_2 = -1;
        puVar2 = (undefined4 *)(*DAT_00017158)();
        pcVar3 = (char *)(*DAT_0001715c)(*puVar2);
        (*DAT_0001714c)(DAT_00017168,acStack_30,pcVar3);
      }
      else {
        (*DAT_0001714c)(DAT_00017148);
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}


// ==== osal_loopback_set_param @ 00017170

undefined4 osal_loopback_set_param(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *param1;
  
  if (param_1 == -1) {
    (*DAT_000171e8)(DAT_000171f0);
    return 0xffffffff;
  }
  iVar1 = (*DAT_000171d8)(param_1,DAT_000171dc,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)(*DAT_000171e0)();
  param1 = (char *)(*DAT_000171e4)(*puVar2);
  (*DAT_000171e8)(DAT_000171ec,param1);
  return 0xffffffff;
}


// ==== osal_loopback_read @ 000171f4

undefined4 osal_loopback_read(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == -1) {
    (*DAT_00017280)(DAT_00017288);
    return 0xffffffff;
  }
  if (param_2 == 0) {
    (*DAT_00017280)(DAT_0001728c);
    return 0xffffffff;
  }
  if (param_3 < 1) {
    (*DAT_00017280)(DAT_00017284,param_3);
    return 0xffffffff;
  }
  iVar1 = (*DAT_0001727c)();
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
    *param_4 = 0;
  }
  else {
    *param_4 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}


// ==== osal_loopback_get_timer @ 00017290

undefined4 osal_loopback_get_timer(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *param1;
  undefined4 uVar3;
  
  if (param_1 == -1) {
    (*DAT_00017348)(DAT_00017354);
    uVar3 = 0xffffffff;
  }
  else if (param_2 == (undefined4 *)0x0) {
    (*DAT_00017348)(DAT_00017350);
    uVar3 = 0xffffffff;
  }
  else {
    iVar1 = (*DAT_0001733c)(param_1,DAT_00017338);
    if (iVar1 == 0) {
      *param_2 = 0;
      param_2[1] = 0;
      uVar3 = 0;
    }
    else {
      puVar2 = (undefined4 *)(*DAT_00017340)();
      param1 = (char *)(*DAT_00017344)(*puVar2);
      (*DAT_00017348)(DAT_0001734c,param1);
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}


// ==== osal_loopback_close @ 00017358

undefined4 osal_loopback_close(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *param1;
  
  if (param_1 == -1) {
    (*DAT_000173c4)(DAT_000173cc);
    return 0xffffffff;
  }
  iVar1 = (*DAT_000173b8)();
  if (iVar1 == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)(*DAT_000173bc)();
  param1 = (char *)(*DAT_000173c0)(*puVar2);
  (*DAT_000173c4)(DAT_000173c8,param1);
  return 0xffffffff;
}


// ==== osal_loopback_pause @ 000173d0

undefined4 osal_loopback_pause(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 < 0) {
    (*DAT_00017430)(DAT_00017438);
    return 0xffffffff;
  }
  iVar1 = (*DAT_00017428)(param_1,DAT_00017424);
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = (int *)(*DAT_0001742c)();
  (*DAT_00017430)(DAT_00017434,*piVar2);
  return 0xffffffff;
}


// ==== FUN_000174d8 @ 000174d8

uint FUN_000174d8(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  code *pcVar5;
  undefined1 auStack_38 [32];
  
  pcVar5 = DAT_0001766c;
  iVar2 = (*DAT_0001766c)(DAT_00017668,DAT_00017664);
  if (iVar2 != 0) {
    (*DAT_00017670)(auStack_38,0,0x1e);
    pcVar1 = DAT_00017674;
    iVar3 = (*DAT_00017674)(auStack_38,0x1e,iVar2);
    puVar4 = DAT_00017678;
    if (iVar3 != 0) {
      iVar3 = (*DAT_00017680)(auStack_38,DAT_0001767c,DAT_00017678);
      if (iVar3 == -1) {
        (*DAT_00017698)(DAT_0001769c);
        *puVar4 = 0xffffffff;
        goto LAB_0001756c;
      }
      *(undefined1 *)(puVar4 + 1) = 1;
      if ((*puVar4 == 0xffffffff) || (*puVar4 != DAT_00017684)) goto LAB_0001756c;
    }
    iVar2 = (*pcVar5)(DAT_0001768c,DAT_00017664);
    if (iVar2 != 0) {
      iVar3 = (*pcVar1)(auStack_38,0x1e,iVar2);
      puVar4 = DAT_00017678;
      if (iVar3 == 0) {
        pcVar5 = DAT_00017688;
      }
      else {
        iVar3 = (*DAT_00017680)(auStack_38,DAT_0001767c,DAT_00017678);
        if (iVar3 == -1) {
          (*DAT_00017698)(DAT_0001769c);
          *puVar4 = 0xffffffff;
        }
        else {
          *(undefined1 *)(puVar4 + 1) = 1;
          if ((*puVar4 != 0xffffffff) && (DAT_00017690 == *puVar4 >> 8)) {
LAB_0001756c:
            (*DAT_00017688)(iVar2);
            return *puVar4;
          }
        }
        pcVar5 = DAT_00017688;
        (*DAT_00017688)(iVar2);
      }
      *puVar4 = 0xffffffff;
      (*pcVar5)(iVar2);
      return *puVar4;
    }
  }
  (*DAT_00017698)(DAT_00017694);
  return 0xffffffff;
}


// ==== osal_sleep_ms @ 00017734

void osal_sleep_ms(int param_1)

{
  undefined4 local_10;
  int local_c;
  
  local_c = param_1 * 1000;
  local_10 = 0;
  (*DAT_00017778)(0,0,0,0,&local_10);
  return;
}


// ==== osal_get_ostime @ 0001777c

undefined4 osal_get_ostime(undefined4 *param_1)

{
  longlong lVar1;
  undefined4 local_10;
  int local_c;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  local_c = 0;
  local_10 = 0;
  (*DAT_000177d0)(1,&local_10);
  lVar1 = (longlong)DAT_000177d4;
  *param_1 = local_10;
  param_1[1] = (int)(local_c * lVar1 >> 0x26) - (local_c >> 0x1f);
  return (int)(local_c * lVar1);
}


// ==== osal_settimeofday @ 000177d8

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int osal_settimeofday(timeval *__tv,timezone *__tz)

{
  int iVar1;
  
  iVar1 = (*DAT_000177e0)(__tv);
  return iVar1;
}


// ==== osal_cb_flush_dcache @ 000177e4

void osal_cb_flush_dcache(void)

{
  return;
}


// ==== osal_ats_start @ 000177e8

void osal_ats_start(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar2 = DAT_00017814;
  uVar5 = DAT_00017810;
  if (param_1 == 1) {
    param_1 = DAT_00017818;
  }
  iVar3 = (*DAT_000174c0)(DAT_00017814,1);
  pcVar1 = DAT_000174c8;
  if (iVar3 == 0) {
    uVar4 = DAT_000174c4;
    uVar5 = uVar2;
  }
  else {
    (*DAT_000174c8)();
    UNRECOVERED_JUMPTABLE = (code *)(*DAT_000174cc)(iVar3,uVar5);
    iVar3 = (*pcVar1)();
    if (iVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000174bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1);
      return;
    }
    uVar4 = DAT_000174d0;
  }
  (*DAT_000174d4)(3,1,uVar4,uVar5);
  return;
}


// ==== osal_ats_stop @ 0001781c

void osal_ats_stop(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar2 = DAT_0001782c;
  uVar5 = DAT_00017828;
  iVar3 = (*DAT_0001771c)(DAT_0001782c,1);
  pcVar1 = DAT_00017724;
  if (iVar3 == 0) {
    uVar4 = DAT_00017720;
    uVar5 = uVar2;
  }
  else {
    (*DAT_00017724)();
    UNRECOVERED_JUMPTABLE = (code *)(*DAT_00017728)(iVar3,uVar5);
    iVar3 = (*pcVar1)();
    if (iVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00017718. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    uVar4 = DAT_0001772c;
  }
  (*DAT_00017730)(3,1,uVar4,uVar5);
  return;
}


// ==== osal_its_start @ 00017830

void osal_its_start(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar2 = DAT_0001785c;
  uVar5 = DAT_00017858;
  if (param_1 == 1) {
    param_1 = DAT_00017860;
  }
  iVar3 = (*DAT_000174c0)(DAT_0001785c,1);
  pcVar1 = DAT_000174c8;
  if (iVar3 == 0) {
    uVar4 = DAT_000174c4;
    uVar5 = uVar2;
  }
  else {
    (*DAT_000174c8)();
    UNRECOVERED_JUMPTABLE = (code *)(*DAT_000174cc)(iVar3,uVar5);
    iVar3 = (*pcVar1)();
    if (iVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000174bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1);
      return;
    }
    uVar4 = DAT_000174d0;
  }
  (*DAT_000174d4)(3,1,uVar4,uVar5);
  return;
}


// ==== osal_its_stop @ 00017864

void osal_its_stop(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar2 = DAT_00017874;
  uVar5 = DAT_00017870;
  iVar3 = (*DAT_0001771c)(DAT_00017874,1);
  pcVar1 = DAT_00017724;
  if (iVar3 == 0) {
    uVar4 = DAT_00017720;
    uVar5 = uVar2;
  }
  else {
    (*DAT_00017724)();
    UNRECOVERED_JUMPTABLE = (code *)(*DAT_00017728)(iVar3,uVar5);
    iVar3 = (*pcVar1)();
    if (iVar3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00017718. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    uVar4 = DAT_0001772c;
  }
  (*DAT_00017730)(3,1,uVar4,uVar5);
  return;
}


// ==== osal_setitimer @ 00017878

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int osal_setitimer(__itimer_which_t __which,itimerval *__new,itimerval *__old)

{
  int iVar1;
  
  iVar1 = (*DAT_00017880)(__which);
  return iVar1;
}


// ==== osal_get_chip_id @ 00017884

undefined4 osal_get_chip_id(void)

{
  undefined4 uVar1;
  
  if (*(char *)(DAT_000178a0 + 1) == '\x01') {
    return *DAT_000178a0;
  }
  uVar1 = FUN_000174d8();
  return uVar1;
}


// ==== osal_open @ 000178a4

int osal_open(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*DAT_000178f0)();
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar2 = (*DAT_000178f4)(iVar1,2,1);
  if (iVar2 < 0) {
    (*DAT_000178f8)(iVar1);
    return -1;
  }
  return iVar1;
}


// ==== osal_get_mem_bank_num @ 000178fc

undefined4 osal_get_mem_bank_num(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_34;
  undefined1 auStack_30 [36];
  
  local_34 = 0xffffffff;
  iVar1 = (*DAT_00017a14)(DAT_00017a10,DAT_00017a0c);
  if (iVar1 == 0) {
    (*DAT_00017a30)(3,1,DAT_00017a38);
    uVar3 = 0xffffffff;
  }
  else {
    (*DAT_00017a18)(auStack_30,0,0x1e);
    iVar2 = (*DAT_00017a1c)(auStack_30,0x1e,iVar1);
    if (iVar2 == 0) {
      (*DAT_00017a28)(iVar1);
      uVar3 = 0xffffffff;
    }
    else {
      iVar2 = (*DAT_00017a24)(auStack_30,DAT_00017a20,&local_34);
      if (iVar2 == -1) {
        (*DAT_00017a30)(3,1,DAT_00017a34);
        (*DAT_00017a28)(iVar1);
        uVar3 = 0xffffffff;
      }
      else {
        (*DAT_00017a28)(iVar1);
        if ((local_34 & 0x200) == 0) {
          uVar3 = 4;
        }
        else {
          uVar3 = 8;
        }
        (*DAT_00017a30)(3,6,DAT_00017a2c,uVar3);
      }
    }
  }
  return uVar3;
}


// ==== osal_get_chip_type @ 00017a3c

undefined4 osal_get_chip_type(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  code *pcVar7;
  undefined4 local_3c;
  undefined1 auStack_38 [5];
  byte local_33;
  
  if ((char)DAT_00017f00[1] == '\x01') {
    uVar2 = *DAT_00017f00;
  }
  else {
    uVar2 = FUN_000174d8();
  }
  if (uVar2 == DAT_00017f04) {
    return 1;
  }
  if (uVar2 == DAT_00017f04 + 0xff) {
    return 2;
  }
  if (uVar2 == DAT_00017f08) {
    local_3c = 0xffffffff;
    (*DAT_00017f2c)(auStack_38,0,0x20);
    iVar3 = (*DAT_00017f34)(DAT_00017f30);
    if (iVar3 == 0) {
      iVar3 = (*DAT_00017f38)(auStack_38);
      pcVar7 = DAT_00017f28;
      iVar4 = (*DAT_00017f3c)(&local_3c);
      (*pcVar7)(3,6,DAT_00017f40,local_3c);
      (*DAT_00017f44)();
      if (iVar3 == 0 && iVar4 == 0) {
        bVar6 = local_33 >> 2 & 0xf;
        (*pcVar7)(3,6,DAT_00017f4c,bVar6);
        switch(bVar6) {
        case 5:
          return 5;
        case 6:
          return 7;
        case 7:
          return 6;
        case 8:
          return 4;
        case 9:
          return 8;
        default:
          return 0;
        case 0xb:
          return 3;
        }
      }
LAB_00017e88:
      (*pcVar7)(3,1,DAT_00017f58);
      return 0;
    }
    uVar5 = DAT_00017f5c;
  }
  else {
    uVar1 = uVar2 >> 8;
    if (uVar1 == DAT_00017f0c) {
      local_3c = 0xffffffff;
      (*DAT_00017f2c)(auStack_38,0,0x20);
      iVar3 = (*DAT_00017f34)(DAT_00017f30);
      if (iVar3 == 0) {
        iVar3 = (*DAT_00017f38)(auStack_38);
        pcVar7 = DAT_00017f28;
        iVar4 = (*DAT_00017f3c)(&local_3c);
        (*pcVar7)(3,6,DAT_00017f40,local_3c);
        (*DAT_00017f44)();
        if (iVar3 != 0 || iVar4 != 0) {
          (*pcVar7)(3,1,DAT_00017f58);
          return 0;
        }
        uVar2 = uVar2 & 1;
        (*pcVar7)(3,6,DAT_00017f50,local_33 & 0xf,uVar2);
        switch(local_33 & 0xf) {
        case 1:
          if (uVar2 == 0) {
            return 0xd;
          }
          return 0x12;
        case 2:
          if (uVar2 == 0) {
            return 0xe;
          }
          return 0x13;
        case 3:
          if (uVar2 == 0) {
            return 0xc;
          }
          return 0x11;
        case 4:
          goto switchD_00017d64_caseD_4;
        default:
          return 0;
        }
      }
    }
    else if (uVar1 == DAT_00017f10) {
      local_3c = 0xffffffff;
      (*DAT_00017f2c)(auStack_38,0,0x20);
      iVar3 = (*DAT_00017f34)(DAT_00017f30);
      if (iVar3 == 0) {
        iVar3 = (*DAT_00017f38)(auStack_38);
        pcVar7 = DAT_00017f28;
        iVar4 = (*DAT_00017f3c)(&local_3c);
        (*pcVar7)(3,6,DAT_00017f40,local_3c);
        (*DAT_00017f44)();
        if (iVar3 == 0 && iVar4 == 0) {
          bVar6 = local_33 & 0xf;
          (*pcVar7)(3,6,DAT_00017f4c,bVar6);
          if (bVar6 == 1) {
            return 0x16;
          }
          if (bVar6 == 2) {
            return 0x17;
          }
          return 0;
        }
        goto LAB_00017e88;
      }
    }
    else {
      if (uVar2 == DAT_00017f14) {
        return 0x14;
      }
      if (uVar1 == DAT_00017f18) {
        return 9;
      }
      if (uVar2 == DAT_00017f1c) {
        return 0x15;
      }
      if (uVar1 != DAT_00017f20) {
        uVar5 = DAT_00017f24;
        goto LAB_00017ae4;
      }
      local_3c = 0xffffffff;
      (*DAT_00017f2c)(auStack_38,0,0x20);
      iVar3 = (*DAT_00017f34)(DAT_00017f30);
      if (iVar3 == 0) {
        iVar3 = (*DAT_00017f38)(auStack_38);
        pcVar7 = DAT_00017f28;
        iVar4 = (*DAT_00017f3c)(&local_3c);
        (*pcVar7)(3,6,DAT_00017f40,local_3c);
        (*DAT_00017f44)();
        if (iVar3 != 0 || iVar4 != 0) {
          (*pcVar7)(3,1,DAT_00017f58);
          return 0;
        }
        bVar6 = local_33 & 0xf;
        (*pcVar7)(3,6,DAT_00017f48,bVar6,uVar2 & 2);
        if (bVar6 == 2) {
          return 0x19;
        }
        if (bVar6 == 3) {
          return 0x1a;
        }
        if (bVar6 == 1) {
          return 0x18;
        }
        return 0;
      }
    }
    uVar5 = DAT_00017f54;
  }
LAB_00017ae4:
  (*DAT_00017f28)(3,1,uVar5);
  return 0;
switchD_00017d64_caseD_4:
  iVar3 = osal_get_mem_bank_num();
  if (iVar3 == 8) {
    if (uVar2 == 0) {
      return 10;
    }
    return 0xf;
  }
  if (iVar3 != 4) {
    (*pcVar7)(3,1,DAT_00017f60);
    return 0;
  }
  if (uVar2 == 0) {
    return 0xb;
  }
  return 0x10;
}


// ==== osal_fb_mmap_viraddr @ 00017f64

void osal_fb_mmap_viraddr(undefined4 param_1,undefined4 param_2)

{
  (*DAT_00017f94)(0,param_1,3,1,param_2,0);
  return;
}


// ==== osal_fb_munmap_viraddr @ 00017f98

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int osal_fb_munmap_viraddr(void *__addr,size_t __len)

{
  int iVar1;
  
  iVar1 = (*DAT_00017fa0)(__addr);
  return iVar1;
}


// ==== OsalRpmsgOpen @ 00017fa4

undefined4 OsalRpmsgOpen(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = DAT_00018000;
  if (*DAT_00018000 == -1) {
    iVar2 = (*DAT_00018008)(DAT_00018004,2);
    if (iVar2 < 0) {
      (*DAT_0001800c)(DAT_00018010);
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = 0;
      *piVar1 = iVar2;
      *param_1 = iVar2;
    }
  }
  else {
    *param_1 = *DAT_00018000;
    uVar3 = 0;
  }
  return uVar3;
}


// ==== OsalRpmsgClose @ 00018014

undefined4 OsalRpmsgClose(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  char *param1;
  undefined4 uVar4;
  
  piVar1 = DAT_000180b4;
  if (param_1 == -1) {
    (*DAT_000180c0)(DAT_000180d0);
    uVar4 = 0xffffffff;
  }
  else if (param_1 == *DAT_000180b4) {
    iVar2 = (*DAT_000180b8)();
    if (iVar2 == 0) {
      *piVar1 = -1;
      uVar4 = 0;
    }
    else {
      puVar3 = (undefined4 *)(*DAT_000180c4)();
      param1 = (char *)(*DAT_000180c8)(*puVar3);
      (*DAT_000180c0)(DAT_000180cc,param1);
      uVar4 = 0xffffffff;
    }
  }
  else {
    (*DAT_000180c0)(DAT_000180bc,param_1,*DAT_000180b4);
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


// ==== OsalRpmsgCreateCh @ 000180d4

undefined4 OsalRpmsgCreateCh(undefined4 param_1,int *param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  char acStack_5c [32];
  char acStack_3c [32];
  int local_1c;
  
  (*DAT_00018208)(acStack_5c,0,0x20);
  pcVar1 = DAT_0001820c;
  (*DAT_0001820c)(acStack_5c,0x20,DAT_00018210,param_3);
  iVar2 = (*DAT_00018214)(acStack_5c,0);
  pcVar5 = DAT_00018220;
  iVar4 = DAT_00018218;
  if (iVar2 == 0) {
    param_3 = param_3 * 4;
    (*DAT_00018220)(DAT_0001821c,acStack_5c,*(int *)(DAT_00018218 + param_3 + 4));
  }
  else {
    (*pcVar1)(acStack_3c,0x20,DAT_0001822c,param_3);
    local_1c = param_3;
    iVar4 = (*DAT_00018234)(param_1,DAT_00018230,acStack_3c);
    pcVar5 = DAT_00018220;
    if (iVar4 < 0) {
      (*DAT_00018220)(DAT_00018238);
      param_3 = param_3 << 2;
      iVar4 = DAT_00018218;
    }
    else {
      param_3 = param_3 << 2;
      iVar4 = DAT_00018218;
    }
  }
  iVar2 = (*DAT_00018224)(acStack_5c,2);
  *(int *)(iVar4 + param_3 + 4) = iVar2;
  if (iVar2 < 0) {
    (*DAT_0001823c)(acStack_5c);
    (*pcVar5)(DAT_00018240,acStack_5c);
    uVar3 = 0xffffffff;
    *param_2 = -1;
  }
  else {
    *param_2 = iVar2;
    (*pcVar5)(DAT_00018228,acStack_5c,iVar2);
    uVar3 = 0;
  }
  return uVar3;
}


// ==== OsalRpmsgDrstroyCh @ 00018244

undefined4 OsalRpmsgDrstroyCh(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char *param1;
  undefined4 uVar4;
  int iVar5;
  
  iVar1 = DAT_00018314;
  if (param_1 == -1) {
    (*DAT_0001831c)(DAT_00018330);
    uVar4 = 0xffffffff;
  }
  else {
    if (param_1 == *(int *)(DAT_00018314 + 4)) {
      iVar5 = 0;
    }
    else if (param_1 == *(int *)(DAT_00018314 + 8)) {
      iVar5 = 1;
    }
    else {
      if (param_1 != *(int *)(DAT_00018314 + 0xc)) {
        (*DAT_0001831c)(DAT_00018318,param_1);
        return 0xffffffff;
      }
      iVar5 = 2;
    }
    iVar2 = (*DAT_00018320)(param_1);
    if (iVar2 == 0) {
      *(undefined4 *)(iVar1 + iVar5 * 4 + 4) = 0xffffffff;
      uVar4 = 0;
    }
    else {
      puVar3 = (undefined4 *)(*DAT_00018324)();
      param1 = (char *)(*DAT_00018328)(*puVar3);
      (*DAT_0001831c)(DAT_0001832c,param1);
      uVar4 = 0xffffffff;
    }
  }
  return uVar4;
}


// ==== OsalRpmsgRead @ 00018334

undefined4 OsalRpmsgRead(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == -1) {
    (*DAT_000183b8)(DAT_000183c0);
    return 0xffffffff;
  }
  if (param_2 == 0) {
    (*DAT_000183b8)(DAT_000183c4);
    return 0xffffffff;
  }
  if (param_3 == (int *)0x0) {
    (*DAT_000183b8)(DAT_000183bc);
    return 0xffffffff;
  }
  iVar1 = (*DAT_000183b4)(param_1,param_2,0x200);
  if (iVar1 < 1) {
    uVar2 = 0xffffffff;
  }
  else {
    *param_3 = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}


// ==== OsalRpmsgWrite @ 000183c8

undefined4 OsalRpmsgWrite(int param_1,int param_2,int param_3)

{
  int param1;
  
  if (param_1 == -1) {
    (*DAT_00018460)(DAT_0001846c);
    return 0xffffffff;
  }
  if (param_2 == 0) {
    (*DAT_00018460)(DAT_00018470);
    return 0xffffffff;
  }
  if (param_3 == 0) {
    (*DAT_00018460)(DAT_00018468,0);
    return 0xffffffff;
  }
  param1 = (*DAT_0001845c)();
  if (param_3 == param1) {
    return 0;
  }
  (*DAT_00018460)(DAT_00018464,param1);
  return 0xffffffff;
}


// ==== _fini @ 00018474

void _fini(void)

{
  return;
}


// ==== clock_gettime @ 0002d000

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== strcpy @ 0002d004

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ioctl @ 0002d008

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ioctl(int __fd,ulong __request,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== dlerror @ 0002d00c

/* WARNING: Control flow encountered bad instruction data */

void dlerror(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== popen @ 0002d010

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * popen(char *__command,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== printf @ 0002d014

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== pthread_create @ 0002d018

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== sigemptyset @ 0002d01c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigemptyset(sigset_t *__set)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== strerror @ 0002d020

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strerror(int __errnum)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== pclose @ 0002d024

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== snprintf @ 0002d028

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== syscall @ 0002d02c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long syscall(long __sysno,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== munmap @ 0002d030

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int munmap(void *__addr,size_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== timer_create @ 0002d034

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timer_create(clockid_t __clock_id,sigevent *__evp,timer_t *__timerid)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== getpid @ 0002d038

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== getpagesize @ 0002d03c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpagesize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== fscanf @ 0002d040

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fscanf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== fgets @ 0002d044

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * fgets(char *__s,int __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== prctl @ 0002d048

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int prctl(int __option,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== memcpy @ 0002d04c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== setitimer @ 0002d050

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setitimer(__itimer_which_t __which,itimerval *__new,itimerval *__old)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== perror @ 0002d054

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== __cxa_finalize @ 0002d058

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== timer_delete @ 0002d05c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timer_delete(timer_t __timerid)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== malloc @ 0002d060

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== strtoul @ 0002d064

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulong strtoul(char *__nptr,char **__endptr,int __base)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== settimeofday @ 0002d068

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int settimeofday(timeval *__tv,timezone *__tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== select @ 0002d06c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int select(int __nfds,fd_set *__readfds,fd_set *__writefds,fd_set *__exceptfds,timeval *__timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== sigaddset @ 0002d070

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigaddset(sigset_t *__set,int __signo)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== mmap @ 0002d074

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * mmap(void *__addr,size_t __len,int __prot,int __flags,int __fd,__off_t __offset)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== calloc @ 0002d078

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== write @ 0002d07c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t write(int __fd,void *__buf,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== fprintf @ 0002d080

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fprintf(FILE *__stream,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== strcat @ 0002d084

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== __deregister_frame_info @ 0002d088

/* WARNING: Control flow encountered bad instruction data */

void __deregister_frame_info(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== _ITM_registerTMCloneTable @ 0002d08c

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== read @ 0002d090

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t read(int __fd,void *__buf,size_t __nbytes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_sleep_ms @ 0002d094

/* WARNING: Control flow encountered bad instruction data */

void ak_sleep_ms(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== dlopen @ 0002d098

/* WARNING: Control flow encountered bad instruction data */

void dlopen(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== pthread_sigmask @ 0002d09c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_sigmask(int __how,__sigset_t *__newmask,__sigset_t *__oldmask)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== sscanf @ 0002d0a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== fread @ 0002d0a4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== _ITM_deregisterTMCloneTable @ 0002d0a8

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== dlsym @ 0002d0ac

/* WARNING: Control flow encountered bad instruction data */

void dlsym(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_print @ 0002d0b0

/* WARNING: Control flow encountered bad instruction data */

void ak_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== fopen @ 0002d0b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== memset @ 0002d0b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== fclose @ 0002d0bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== sigtimedwait @ 0002d0c0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sigtimedwait(sigset_t *__set,siginfo_t *__info,timespec *__timeout)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== syslog @ 0002d0c4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void syslog(int __pri,char *__fmt,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== strcmp @ 0002d0c8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== pthread_mutex_unlock @ 0002d0cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== sprintf @ 0002d0d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_open @ 0002d0d8

/* WARNING: Control flow encountered bad instruction data */

void ak_open(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== access @ 0002d0dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== pthread_mutex_lock @ 0002d0e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== __errno_location @ 0002d0e4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int * __errno_location(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== open @ 0002d0e8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int open(char *__file,int __oflag,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== _Jv_RegisterClasses @ 0002d0ec

/* WARNING: Control flow encountered bad instruction data */

void _Jv_RegisterClasses(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== fcntl @ 0002d0f0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fcntl(int __fd,int __cmd,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== pthread_join @ 0002d0f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== timer_settime @ 0002d0f8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int timer_settime(timer_t __timerid,int __flags,itimerspec *__value,itimerspec *__ovalue)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== __register_frame_info @ 0002d0fc

/* WARNING: Control flow encountered bad instruction data */

void __register_frame_info(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== close @ 0002d100

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== free @ 0002d104

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


