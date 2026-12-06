// ==== _init @ 00011f44

int _init(EVP_PKEY_CTX *ctx)

{
  return (int)ctx;
}


// ==== __cxa_finalize @ 00011f68

void __cxa_finalize(void)

{
  (*(code *)PTR___cxa_finalize_0002800c)();
  return;
}


// ==== __deregister_frame_info @ 00011f74

void __deregister_frame_info(void)

{
  (*(code *)PTR___deregister_frame_info_00028010)();
  return;
}


// ==== __register_frame_info @ 00011f80

void __register_frame_info(void)

{
  (*(code *)PTR___register_frame_info_00028014)();
  return;
}


// ==== deregister_tm_clones @ 00011f8c

void processEntry deregister_tm_clones(void)

{
  code *pcVar1;
  
  if ((uint)((DAT_00011fdc + 0x11f9f) - (DAT_00011fe0 + 0x11fa4)) < 7) {
    return;
  }
  pcVar1 = *(code **)(DAT_00011fe4 + 0x11fb4 + DAT_00011fe8);
  if (pcVar1 == (code *)0x0) {
    return;
  }
  (*pcVar1)();
  return;
}


// ==== register_tm_clones @ 00011fec

void register_tm_clones(void)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = (DAT_00012044 + 0x12000) - (DAT_00012040 + 0x11ffc);
  if ((iVar1 >> 2) - (iVar1 >> 0x1f) >> 1 == 0) {
    return;
  }
  pcVar2 = *(code **)(DAT_00012048 + 0x12018 + DAT_0001204c);
  if (pcVar2 == (code *)0x0) {
    return;
  }
  (*pcVar2)();
  return;
}


// ==== __do_global_dtors_aux @ 00012050

void __do_global_dtors_aux(void)

{
  int iVar1;
  
  iVar1 = DAT_000120c4 + 0x1206c;
  if (*(char *)(DAT_000120c0 + 0x12064) != '\0') {
    return;
  }
  if (*(int *)(iVar1 + DAT_000120c8) != 0) {
    __cxa_finalize(*(undefined4 *)(DAT_000120cc + 0x1208c));
  }
  deregister_tm_clones();
  if (*(int *)(iVar1 + DAT_000120d0) != 0) {
    __deregister_frame_info(DAT_000120d4 + 0x120ac);
  }
  *(undefined1 *)(DAT_000120d8 + 0x120bc) = 1;
  return;
}


// ==== frame_dummy @ 000120dc

void frame_dummy(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  
  iVar3 = DAT_00012144 + 0x120f0;
  iVar1 = *(int *)(iVar3 + DAT_00012148);
  if (iVar1 != 0) {
    __register_frame_info
              (DAT_00012150 + 0x1210c,DAT_0001214c + 0x12108,param_3,iVar1,param_1,param_2);
  }
  if (*(int *)(DAT_00012154 + 0x12118) != 0) {
    pcVar2 = *(code **)(iVar3 + DAT_00012158);
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)();
    }
  }
  register_tm_clones();
  return;
}


// ==== audio_tool_send_thread @ 0001215c

undefined4 audio_tool_send_thread(undefined4 *param_1)

{
  char *pcVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int extraout_r1;
  int extraout_r1_00;
  int iVar8;
  int extraout_r1_01;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int local_2c [2];
  
  local_2c[0] = 0;
  (*DAT_000122d0)(DAT_000122d4);
  uVar7 = (*DAT_000122d8)();
  pcVar5 = DAT_000122fc;
  pcVar4 = DAT_000122f8;
  pcVar3 = DAT_000122f4;
  pcVar2 = DAT_000122f0;
  pcVar1 = DAT_000122ec;
  (*DAT_000122e8)(0x18,4,DAT_000122e4,DAT_000122e0,DAT_000122dc,uVar7);
  iVar8 = extraout_r1;
  while( true ) {
    if ((*pcVar1 == '\0') || (param_1[0xd] == 0)) break;
    (*pcVar2)();
    piVar11 = (int *)param_1[5];
    iVar8 = extraout_r1_00;
    if (piVar11 != param_1 + 5) {
      iVar8 = piVar11[-1] + 4;
      if (piVar11[-1] != 0) {
        (*pcVar3)(local_2c);
        local_2c[0] = local_2c[0] + 8;
        iVar8 = (*pcVar4)(*param_1,piVar11[-1],local_2c[0],0);
        if (iVar8 < 1) {
          (*DAT_0001231c)(DAT_00012318);
          return 0;
        }
        (*DAT_00012300)(param_1 + 7);
        (*pcVar5)(piVar11[-1]);
        iVar6 = DAT_00012308;
        iVar8 = DAT_00012304;
        iVar9 = *piVar11;
        piVar10 = (int *)piVar11[1];
        *(int **)(iVar9 + 4) = piVar10;
        *piVar10 = iVar9;
        *piVar11 = iVar6;
        piVar11[1] = iVar8;
        (*pcVar5)(piVar11 + -1);
        (*DAT_0001230c)(param_1 + 7);
        iVar8 = extraout_r1_01;
      }
    }
  }
  uVar7 = (*DAT_000122d8)(param_1 + 1,iVar8);
  (*DAT_000122e8)(0x18,4,DAT_00012310,DAT_000122e0,0x470,uVar7);
  (*DAT_00012314)();
  return 0;
}


// ==== audio_tool_set_net_srv @ 00012320

int audio_tool_set_net_srv(ushort param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_24;
  undefined2 local_20;
  ushort local_1e;
  undefined4 local_1c;
  
  iVar1 = (*DAT_0001242c)(2,1,0);
  if (iVar1 < 0) {
    (*DAT_00012440)(DAT_0001243c);
    return 0;
  }
  (*DAT_00012430)(&local_20,0,0x10);
  local_1e = param_1 >> 8 | param_1 << 8;
  local_24 = 1;
  local_20 = 2;
  local_1c = 0;
  iVar2 = (*DAT_00012434)(iVar1,1,2,&local_24,4);
  if (iVar2 < 0) {
    (*DAT_00012444)(iVar1);
    (*DAT_00012440)(DAT_00012448);
    return 0;
  }
  iVar2 = (*DAT_00012438)(iVar1,&local_20,0x10);
  if (iVar2 < 0) {
    (*DAT_00012444)(iVar1);
    (*DAT_00012440)(DAT_0001244c);
    return 0;
  }
  return iVar1;
}


// ==== audio_dump_server @ 00012450

undefined4 audio_dump_server(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  code *pcVar4;
  code *pcVar5;
  code *pcVar6;
  undefined4 uVar7;
  int iVar8;
  char cVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 auStack_38 [20];
  
  uVar7 = (*DAT_00012708)();
  pcVar4 = DAT_00012720;
  puVar2 = DAT_00012718;
  iVar1 = DAT_00012710;
  uVar11 = uVar7;
  (*DAT_00012720)(0x18,4,DAT_00012714,DAT_0001271c,DAT_0001270c,uVar7);
  (*DAT_00012724)(DAT_00012728);
  (*DAT_0001272c)(*(undefined4 *)(iVar1 + 4));
  iVar8 = audio_tool_set_net_srv(*puVar2);
  puVar2[1] = iVar8;
  if (iVar8 < 1) {
    (*pcVar4)(0x18,2,DAT_0001278c,DAT_00012740,DAT_00012788,uVar11);
  }
  else {
    iVar8 = (*DAT_00012730)(iVar8,1);
    pcVar5 = DAT_00012734;
    if (iVar8 < 0) {
      (*pcVar4)(0x18,1,DAT_00012780,DAT_00012740,DAT_0001277c);
      (*DAT_0001275c)(puVar2[1]);
      (*DAT_00012778)(DAT_00012784);
    }
    else {
      (*DAT_00012738)(auStack_38,0,0x10);
      *(undefined1 *)(iVar1 + 8) = 1;
      cVar9 = '\x01';
      while (cVar9 != '\0') {
        (*pcVar4)(0x18,3,DAT_0001273c,DAT_00012740,0x570);
        iVar8 = (*pcVar5)(puVar2[1],auStack_38);
        puVar3 = DAT_00012718;
        puVar2[2] = iVar8;
        if (iVar8 < 0) {
          (*DAT_0001275c)(puVar3[1]);
          (*DAT_00012778)(DAT_00012774);
          goto LAB_000125fc;
        }
        (*pcVar4)(0x18,3,DAT_00012748,DAT_00012740,DAT_00012744,iVar8);
        puVar3 = DAT_0001274c;
        *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x34) = 1;
        iVar8 = (*DAT_00012754)(puVar3,0,DAT_00012750);
        if (iVar8 != 0) {
          (*DAT_00012770)(*puVar3);
        }
        pcVar6 = DAT_00012758;
        iVar8 = DAT_00012710;
        if (*(char *)(iVar1 + 8) == '\0') break;
        iVar10 = *(int *)(*(int *)(DAT_00012710 + 0xc) + 0x34);
        while (iVar10 != 0) {
          (*pcVar6)(2000);
          if (*(char *)(iVar1 + 8) == '\0') goto LAB_000125dc;
          iVar10 = *(int *)(*(int *)(iVar8 + 0xc) + 0x34);
        }
        (*DAT_0001276c)(*puVar3,0);
        (*DAT_00012738)(DAT_0001274c,0,4);
        puVar3 = DAT_00012718;
        if (puVar2[2] != -1) {
          (*DAT_0001275c)();
          puVar3[2] = 0xffffffff;
        }
        cVar9 = *(char *)(iVar1 + 8);
      }
LAB_000125dc:
      puVar3 = DAT_00012718;
      if (puVar2[1] != -1) {
        (*DAT_0001275c)();
        puVar3[1] = 0xffffffff;
      }
    }
  }
LAB_000125fc:
  (*pcVar4)(0x18,4,DAT_00012764,DAT_0001271c,DAT_00012760,uVar7);
  (*DAT_00012768)();
  return 0;
}


// ==== audio_dump_send_thread @ 00012790

undefined4 audio_dump_send_thread(void)

{
  char cVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  code *pcVar5;
  code *pcVar6;
  code *pcVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_2bc;
  undefined1 auStack_2b0 [44];
  int local_284;
  undefined1 auStack_254 [256];
  undefined1 auStack_154 [304];
  
  pcVar3 = DAT_00012c68;
  (*DAT_00012c68)(auStack_154,0,300);
  (*pcVar3)(auStack_254,0,0x100);
  (*DAT_00012c70)(0x18,3,DAT_00012c6c,DAT_00012c74);
  uVar8 = (*DAT_00012c78)();
  piVar9 = (int *)(*DAT_00012c7c)(0x18,DAT_00012c84,DAT_00012c80,uVar8);
  iVar4 = DAT_00012c88;
  if (piVar9 == (int *)0x0) {
    (*DAT_00012c70)(0x18,1,DAT_00012d10,DAT_00012c74,DAT_00012d0c);
  }
  else {
    (*pcVar3)(piVar9,0,DAT_00012c84);
    (*DAT_00012c8c)(DAT_00012c90);
    local_2bc = -1;
LAB_00012820:
    cVar1 = *(char *)(DAT_00012c94 + 8);
    pcVar2 = DAT_00012c98;
    while ((DAT_00012c98 = pcVar2, cVar1 != '\0' &&
           (*(int *)(*(int *)(DAT_00012c94 + 0xc) + 0x34) != 0))) {
LAB_00012848:
      if (*(int *)(iVar4 + 0x10) == 0) goto LAB_00012820;
      iVar10 = (*DAT_00012ca0)(DAT_00012c9c);
      if (iVar10 == 0) {
        (*DAT_00012c70)(0x18,1,DAT_00012d08,DAT_00012c74,DAT_00012d04);
      }
      pcVar5 = DAT_00012ca4;
      if (*(int *)(iVar4 + 0x10) != 0) {
LAB_00012878:
        iVar11 = (*pcVar2)(iVar10);
        while( true ) {
          if (iVar11 == 0) goto LAB_00012980;
          (*pcVar3)(auStack_254,0,0x100);
          (*pcVar3)(auStack_154,0,300);
          iVar13 = iVar11 + 0xb;
          (*DAT_00012ca8)(auStack_154,DAT_00012c9c,0x100);
          iVar12 = (*pcVar5)(iVar13,DAT_00012cac);
          if ((iVar12 == 0) || (iVar12 = (*pcVar5)(iVar13,DAT_00012cb0), iVar12 == 0))
          goto LAB_00012878;
          if (*(char *)(iVar11 + 10) == '\b') {
            (*DAT_00012cd8)(auStack_254,iVar13);
          }
          iVar11 = (*DAT_00012cb8)(auStack_254,DAT_00012cb4);
          if (iVar11 != 0) break;
          (*DAT_00012cc4)(10);
          iVar11 = (*pcVar2)(iVar10);
        }
        (*DAT_00012cbc)(auStack_154,auStack_254,0x100);
        if (*(int *)(iVar4 + 0x10) != 0) {
          iVar11 = (*DAT_00012cc0)(auStack_154,auStack_2b0);
          if ((iVar11 != 0) || (*(int *)(iVar4 + 0x10) == 0)) goto LAB_00012950;
          piVar9[1] = local_284;
          piVar9[2] = 0x100;
          pcVar6 = DAT_00012cdc;
          *piVar9 = 1;
          (*pcVar6)(piVar9 + 3,auStack_254);
          (*DAT_00012ce0)(*(undefined4 *)(iVar4 + 8),piVar9,DAT_00012c84,0);
          iVar11 = 1;
          (*pcVar3)(piVar9,0,DAT_00012c84);
          goto LAB_00012a3c;
        }
        (*DAT_00012cc8)(iVar10);
        goto LAB_00012848;
      }
LAB_00012980:
      (*DAT_00012cc8)(iVar10);
      cVar1 = *(char *)(DAT_00012c94 + 8);
      pcVar2 = DAT_00012c98;
    }
    (*DAT_00012ccc)(piVar9);
  }
  (*DAT_00012cd0)();
  (*DAT_00012c70)(0x18,3,DAT_00012cd4,DAT_00012c74);
  return 0;
LAB_00012950:
  if (local_2bc == 1) {
    iVar11 = 0;
LAB_00012a3c:
    iVar12 = (*DAT_00012ce4)(auStack_154,DAT_00012ce8);
    if (iVar12 == 0) {
      (*DAT_00012c70)(0x18,4,DAT_00012d18,DAT_00012c74,DAT_00012d14);
      local_2bc = 0;
      goto LAB_00012848;
    }
    (*pcVar3)(piVar9,0,DAT_00012c84);
    pcVar7 = DAT_00012cec;
    pcVar6 = DAT_00012ce0;
    if (*(int *)(iVar4 + 0x10) == 0) {
      (*DAT_00012cf0)(iVar12);
      (*DAT_00012cc8)(iVar10);
      local_2bc = 0;
      goto LAB_00012848;
    }
    while( true ) {
      iVar13 = (*pcVar7)(piVar9 + 3,1,0x2000,iVar12);
      uVar8 = DAT_00012c84;
      iVar11 = iVar11 + 1;
      if (iVar13 < 1) break;
      piVar9[2] = iVar13;
      *piVar9 = iVar11;
      piVar9[1] = local_284;
      iVar13 = (*pcVar6)(*(undefined4 *)(iVar4 + 8),piVar9,uVar8);
      if (iVar13 < 0) {
        (*DAT_00012c70)(0x18,4,DAT_00012d00,DAT_00012c74,DAT_00012cfc);
        local_2bc = 0;
        goto LAB_00012878;
      }
      if (*(int *)(iVar4 + 0x10) == 0) {
        (*DAT_00012cf0)(iVar12);
        (*DAT_00012cc8)(iVar10);
        local_2bc = 0;
        goto LAB_00012848;
      }
      (*pcVar3)(piVar9,0,DAT_00012c84);
    }
    *piVar9 = 0;
    (*pcVar6)(*(undefined4 *)(iVar4 + 8));
    (*DAT_00012cf0)(iVar12);
    iVar11 = (*DAT_00012cf4)(*(undefined4 *)(iVar4 + 8),piVar9,DAT_00012c84,0);
    if (iVar11 == 0) {
      local_2bc = 0;
    }
    else if (*piVar9 == 1) {
      (*DAT_00012cf8)(auStack_154);
      (*DAT_00012cc4)(10);
      local_2bc = 0;
    }
    else {
      local_2bc = 0;
    }
  }
  goto LAB_00012878;
}


// ==== audio_tool_heartbeat_timeout @ 00012d1c

void audio_tool_heartbeat_timeout(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00012dd8;
  (*DAT_00012ddc)(0x18,4,DAT_00012de4,DAT_00012de0,DAT_00012dd4);
  iVar2 = *(int *)(iVar1 + 0x168);
  if (iVar2 != -1) {
    (*DAT_00012de8)(iVar2,2);
    (*DAT_00012dec)(iVar2);
    *(undefined4 *)(iVar1 + 0x168) = 0xffffffff;
  }
  iVar2 = DAT_00012dd8;
  iVar1 = *(int *)(iVar1 + 8);
  if (iVar1 != -1) {
    (*DAT_00012de8)(iVar1,2);
    (*DAT_00012dec)(iVar1);
    *(undefined4 *)(iVar2 + 8) = 0xffffffff;
  }
  if (*(int *)(DAT_00012df0 + 0x10) == 0) {
    return;
  }
  (*DAT_00012df4)();
  return;
}


// ==== get_cmd @ 00012df8

undefined4 get_cmd(undefined2 *param_1,int param_2)

{
  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  short *psVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  undefined4 local_188;
  uint local_184;
  undefined4 local_180 [2];
  undefined8 local_178;
  undefined4 local_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined2 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  uint local_148;
  undefined4 local_144;
  uint local_140;
  undefined4 local_13c;
  undefined4 local_138;
  uint local_134;
  undefined4 local_12c;
  short local_128;
  short sStack_126;
  undefined2 local_124;
  undefined1 auStack_122 [2];
  undefined4 local_120;
  short local_11c [4];
  undefined4 local_114;
  undefined2 local_110 [9];
  undefined2 uStack_fe;
  undefined2 local_fc [5];
  undefined1 local_f1;
  undefined1 auStack_f0 [8];
  undefined1 local_e8;
  undefined2 local_e6;
  undefined1 local_e4;
  undefined4 local_e0;
  undefined1 local_dc;
  undefined2 local_da;
  undefined1 local_d8;
  undefined1 local_d7 [24];
  undefined1 local_bf;
  undefined1 auStack_be [49];
  undefined1 local_8d;
  undefined1 auStack_8c [49];
  undefined1 local_5b;
  undefined1 auStack_5a [49];
  undefined1 local_29;
  
  pcVar2 = DAT_00013ac0;
  pcVar1 = DAT_00013aa4;
  iVar7 = DAT_00013a98;
  local_184 = (uint)(param_2 == 0 || param_1 == (undefined2 *)0x0);
  local_188 = 0;
  if (param_2 == 0 || param_1 == (undefined2 *)0x0) {
    (*DAT_00013ac4)(DAT_00013ac8);
    return 0;
  }
  local_16c = *DAT_00013a94;
  uStack_168 = DAT_00013a94[1];
  uStack_164 = DAT_00013a94[2];
  uStack_160 = DAT_00013a94[3];
  uStack_15c = DAT_00013a94[4];
  local_158 = (undefined2)DAT_00013a94[5];
  switch(*param_1) {
  case 0:
    (*DAT_00013aa4)(0x18,4,DAT_00013adc,DAT_00013aa0,0x1bc);
    (*DAT_00013aa8)(&local_154,0,0x18);
    iVar6 = *(int *)(iVar7 + 0x16c);
    if (iVar6 == -1) {
      (*DAT_00013b9c)(0,iVar7 + 0x16c);
      iVar6 = *(int *)(iVar7 + 0x16c);
    }
    (*DAT_00013ae0)(iVar6,&local_154);
    (*pcVar1)(0x18,4,DAT_00013ae8,DAT_00013aa0,DAT_00013ae4,(int)local_150._2_2_,
              (int)(short)local_150,local_148 & 0xffff,local_140,local_144);
    local_188 = 0x18;
    goto LAB_00013518;
  case 1:
    (*DAT_00013aa4)(0x18,4,DAT_00013af0,DAT_00013aa0,DAT_00013aec);
    (*DAT_00013aa8)(&local_154,0,0x14);
    iVar6 = *(int *)(iVar7 + 0x16c);
    if (iVar6 == -1) {
      (*DAT_00013b9c)(0,iVar7 + 0x16c);
      iVar6 = *(int *)(iVar7 + 0x16c);
    }
    (*DAT_00013af4)(iVar6,&local_154);
    uVar5 = (*DAT_00013af8)((int)local_150._2_2_);
    (*DAT_00013afc)(uVar5,0x3a800000);
    (*DAT_00013b00)();
    pcVar2 = DAT_00013ac0;
    (*pcVar1)(0x18,4,DAT_00013b04,DAT_00013aa0,0x1d8,local_154,(int)(short)local_150);
    local_188 = 0x14;
    (*pcVar2)(param_2 + 4,&local_154,0x14);
    (*pcVar2)(param_2,&local_188,4);
    break;
  case 2:
    (*DAT_00013aa4)(0x18,4,DAT_00013a9c,DAT_00013aa0,500);
    (*DAT_00013aa8)(&local_154,0,0x88);
    iVar6 = *(int *)(iVar7 + 0x16c);
    if (iVar6 == -1) {
      (*DAT_00013b9c)(0,iVar7 + 0x16c);
      iVar6 = *(int *)(iVar7 + 0x16c);
    }
    (*DAT_00013aac)(iVar6,&local_154);
    local_188 = 0x88;
    (*pcVar1)(0x18,4,DAT_00013ab4,DAT_00013aa0,DAT_00013ab0,(int)(short)local_154,local_150,local_e8
              ,local_e6,local_e4,local_e0,local_dc,local_da,local_d8);
    puVar12 = &local_d8;
    puVar11 = &local_150;
    psVar10 = &sStack_126;
    puVar9 = (undefined2 *)((int)&local_114 + 2);
    puVar8 = &uStack_fe;
    iVar7 = 0;
    do {
      puVar9 = puVar9 + 1;
      psVar10 = psVar10 + 1;
      puVar11 = puVar11 + 1;
      puVar12 = puVar12 + 1;
      puVar8 = puVar8 + 1;
      iVar6 = iVar7 + 1;
      (*pcVar1)(0x18,4,DAT_00013abc,DAT_00013aa0,DAT_00013ab8,iVar7,*puVar12,iVar7,*puVar11,iVar7,
                (int)*psVar10,iVar7,*puVar9,iVar7,*puVar8);
      iVar7 = iVar6;
    } while (iVar6 != 10);
    goto LAB_00012fcc;
  case 3:
    (*DAT_00013aa4)(0x18,4,DAT_00013a9c,DAT_00013aa0,DAT_00013b08);
    (*DAT_00013aa8)(&local_154,0,0x88);
    iVar6 = *(int *)(iVar7 + 0x170);
    if (iVar6 == -1) {
      (*DAT_00013b98)(0,iVar7 + 0x170);
      iVar6 = *(int *)(iVar7 + 0x170);
    }
    (*DAT_00013b0c)(iVar6,&local_154);
    local_188 = 0x88;
    (*pcVar1)(0x18,4,DAT_00013ab4,DAT_00013aa0,DAT_00013b10,(int)(short)local_154,local_150,local_e8
              ,local_e6,local_e4,local_e0,local_dc,local_da,local_d8);
    puVar12 = &local_d8;
    puVar11 = &local_150;
    psVar10 = &sStack_126;
    puVar9 = (undefined2 *)((int)&local_114 + 2);
    puVar8 = &uStack_fe;
    iVar7 = 0;
    do {
      puVar9 = puVar9 + 1;
      psVar10 = psVar10 + 1;
      puVar11 = puVar11 + 1;
      puVar12 = puVar12 + 1;
      puVar8 = puVar8 + 1;
      iVar6 = iVar7 + 1;
      (*pcVar1)(0x18,4,DAT_00013abc,DAT_00013aa0,DAT_00013b14,iVar7,*puVar12,iVar7,*puVar11,iVar7,
                (int)*psVar10,iVar7,*puVar9,iVar7,*puVar8);
      iVar7 = iVar6;
    } while (iVar6 != 10);
LAB_00012fcc:
    uVar5 = 0x88;
LAB_00012fd4:
    pcVar1 = DAT_00013ac0;
    (*DAT_00013ac0)(param_2 + 4,&local_154,uVar5);
    (*pcVar1)(param_2,&local_188,4);
    break;
  case 4:
    (*DAT_00013aa4)(0x18,4,DAT_00013b70,DAT_00013aa0,DAT_00013b6c);
    (*DAT_00013aa8)(&local_154,0,0x28);
    if (*(int *)(iVar7 + 0x16c) == -1) {
      (*DAT_00013b9c)(0,iVar7 + 0x16c);
    }
    if (*(int *)(iVar7 + 0x170) == -1) {
      (*DAT_00013b98)(0,DAT_00013b94);
    }
    (*DAT_00013b74)(*(undefined4 *)(iVar7 + 0x16c),&local_154);
    (*DAT_00013b78)(*(undefined4 *)(iVar7 + 0x16c),&local_144);
    local_150 = local_140;
    (*DAT_00013b7c)(*(undefined4 *)(iVar7 + 0x170),&local_14c);
    (*DAT_00013b80)(*(undefined4 *)(iVar7 + 0x170),&local_138);
    local_148 = local_134;
    local_188 = 0x28;
    (*pcVar1)(0x18,4,DAT_00013b88,DAT_00013aa0,DAT_00013b84,local_154,local_150,local_14c,local_134,
              local_144,local_140,local_138,local_134);
    uVar5 = 0x28;
    goto LAB_00012fd4;
  case 5:
    local_188 = (*DAT_00013b20)(&local_16c);
    pcVar1 = DAT_00013ac0;
    (*DAT_00013ac0)(param_2 + 4,&local_16c,local_188);
    (*pcVar1)(param_2,&local_188,4);
    (*DAT_00013b68)(*(undefined4 *)(DAT_00013b64 + 0x10));
    break;
  case 7:
    (*DAT_00013aa4)(0x18,4,DAT_00013b90,DAT_00013aa0,DAT_00013b8c);
    (*DAT_00013aa8)(&local_154,0,0x18);
    if (*(int *)(iVar7 + 0x16c) == -1) {
      (*DAT_00013b9c)(0,iVar7 + 0x16c);
    }
    if (*(int *)(iVar7 + 0x170) == -1) {
      (*DAT_00013b98)(0,DAT_00013b94);
    }
    (*DAT_00013b50)(*(undefined4 *)(iVar7 + 0x16c),&local_154);
    (*DAT_00013b54)(*(undefined4 *)(iVar7 + 0x170),&local_148);
    (*pcVar1)(0x18,4,DAT_00013b5c,DAT_00013aa0,0x1ec,(int)(short)local_154,local_14c,
              (int)(short)local_148,local_140);
    local_188 = 0x18;
    goto LAB_00013518;
  case 10:
    (*DAT_00013aa8)(&local_154,0,300);
    uVar5 = (*DAT_00013b18)();
    pcVar1 = DAT_00013b1c;
    (*DAT_00013b1c)(&local_154,uVar5,0x31);
    pcVar2 = DAT_00013b20;
    uVar4 = (*DAT_00013b20)(uVar5);
    if (0x31 < uVar4) {
      local_124._1_1_ = 0;
    }
    uVar5 = (*DAT_00013b24)();
    (*pcVar1)(auStack_122,uVar5,0x31);
    uVar4 = (*pcVar2)(uVar5);
    if (0x31 < uVar4) {
      local_f1 = 0;
    }
    uVar5 = (*DAT_00013b28)();
    (*pcVar1)(auStack_f0,uVar5,0x31);
    uVar4 = (*pcVar2)(uVar5);
    if (0x31 < uVar4) {
      local_bf = 0;
    }
    uVar5 = (*DAT_00013b2c)();
    (*pcVar1)(auStack_be,uVar5,0x31);
    uVar4 = (*pcVar2)(uVar5);
    if (0x31 < uVar4) {
      local_8d = 0;
    }
    uVar5 = (*DAT_00013b30)();
    (*pcVar1)(auStack_8c,uVar5,0x31);
    uVar4 = (*pcVar2)(uVar5);
    if (0x31 < uVar4) {
      local_5b = 0;
    }
    uVar5 = (*DAT_00013b34)();
    (*pcVar1)(auStack_5a,uVar5,0x31);
    uVar4 = (*pcVar2)(uVar5);
    if (0x31 < uVar4) {
      local_29 = 0;
    }
    (*DAT_00013aa4)(0x18,4,DAT_00013b38,DAT_00013aa0,0x2ac,&local_154,auStack_122,auStack_f0,
                    auStack_be,auStack_8c,auStack_5a);
    local_188 = 300;
    goto LAB_00013518;
  case 0xb:
    (*DAT_00013aa4)(0x18,4,DAT_00013adc,DAT_00013aa0,DAT_00013b3c);
    pcVar2 = DAT_00013aa8;
    (*DAT_00013aa8)(&local_154,0,0x18);
    if (*(int *)(iVar7 + 0x16c) == -1) {
      (*DAT_00013b9c)(0,iVar7 + 0x16c);
    }
    if (*(int *)(iVar7 + 0x170) == -1) {
      (*DAT_00013b98)(0,DAT_00013b94);
    }
    (*DAT_00013ae0)(*(undefined4 *)(iVar7 + 0x16c),&local_154);
    uVar4 = local_148 & 0xffff;
    (*pcVar1)(0x18,4,DAT_00013b44,DAT_00013aa0,DAT_00013b40,(int)local_150._2_2_,
              (int)(short)local_150,uVar4,local_144);
    (*pcVar2)(&local_13c,0,0x14);
    (*DAT_00013af4)(*(undefined4 *)(iVar7 + 0x16c),&local_13c);
    iVar6 = (int)(short)local_134;
    uVar5 = (*DAT_00013af8)((int)local_138._2_2_);
    (*DAT_00013afc)(uVar5,0x3a800000);
    uVar13 = (*DAT_00013b00)();
    pcVar3 = DAT_00013ac0;
    (*pcVar1)(0x18,4,DAT_00013b4c,DAT_00013aa0,DAT_00013b48,local_13c,(int)(short)local_138,uVar4,
              uVar13,iVar6,local_12c);
    (*pcVar2)(&local_128,0,0x18);
    (*DAT_00013b50)(*(undefined4 *)(iVar7 + 0x16c),&local_128);
    (*DAT_00013b54)(*(undefined4 *)(iVar7 + 0x170),local_11c);
    (*pcVar1)(0x18,4,DAT_00013b5c,DAT_00013aa0,DAT_00013b58,(int)local_128,local_120,
              (int)local_11c[0],local_114);
    local_188 = 0x44;
    (*pcVar3)(param_2 + 4,&local_154,0x44);
    (*pcVar3)(param_2,&local_188,4);
    break;
  case 0xc:
    (*DAT_00013aa8)(&local_154,0,0xc);
    iVar6 = *(int *)(iVar7 + 0x16c);
    if (iVar6 == -1) {
      (*DAT_00013b9c)(0,iVar7 + 0x16c);
      iVar6 = *(int *)(iVar7 + 0x16c);
    }
    (*DAT_00013b60)(iVar6,&local_154);
    local_188 = 0xc;
LAB_00013518:
    pcVar1 = DAT_00013ac0;
    (*DAT_00013ac0)(param_2 + 4,&local_154,local_188);
    (*pcVar1)(param_2,&local_188,4);
    return 0;
  case 0xd:
    local_188 = 4;
    local_184 = 0x500;
    (*DAT_00013ac0)(param_2 + 4,&local_184,4);
    (*pcVar2)(param_2,&local_188,4);
    break;
  case 0xe:
    (*DAT_00013aa8)(local_180,0,0x10);
    local_188 = 0x10;
    (*DAT_00013acc)(iVar7 + 0x174,&local_154);
    pcVar1 = DAT_00013ad0;
    uVar13 = (*DAT_00013ad4)((int)((ulonglong)local_148 * (ulonglong)local_150),
                             local_148 * ((int)local_150 >> 0x1f) +
                             (int)((ulonglong)local_148 * (ulonglong)local_150 >> 0x20));
    uVar13 = (*pcVar1)((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,DAT_00013ad8);
    local_178 = (*pcVar1)((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,DAT_00013ad8);
    local_180[0] = *(undefined4 *)(iVar7 + 0x274);
    *(undefined4 *)(iVar7 + 0x274) = 0xffffffff;
    pcVar1 = DAT_00013ac0;
    (*DAT_00013ac0)(param_2 + 4,local_180,0x10);
    (*pcVar1)(param_2,&local_188,4);
  }
  return 0;
}


// ==== set_cmd @ 00013ba0

/* WARNING: Type propagation algorithm not settling */

int set_cmd(ushort *param_1)

{
  code *pcVar1;
  code *pcVar2;
  undefined4 *puVar3;
  code *pcVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  short *psVar15;
  undefined4 local_584;
  undefined4 local_580;
  undefined4 local_57c;
  undefined4 local_578;
  undefined4 local_574;
  undefined4 local_570;
  undefined4 local_56c;
  undefined4 local_568;
  undefined4 local_564;
  undefined4 local_560;
  undefined4 local_55c;
  undefined4 local_558;
  undefined4 local_554;
  undefined4 local_550;
  undefined4 local_54c;
  uint local_548;
  undefined4 local_544;
  undefined4 local_540;
  uint local_53c;
  uint local_538;
  undefined4 local_534;
  undefined4 local_52c;
  undefined4 local_528;
  short sStack_51a;
  short local_518 [9];
  undefined2 uStack_506;
  undefined2 local_504 [9];
  undefined2 uStack_4f2;
  undefined2 local_4f0 [10];
  undefined1 local_4dc;
  undefined2 local_4da;
  undefined1 local_4d8;
  undefined4 local_4d4;
  undefined1 local_4d0;
  undefined2 local_4ce;
  undefined1 uStack_4cc;
  undefined1 local_4cb [147];
  uint local_438;
  undefined1 auStack_434 [256];
  char acStack_334 [256];
  undefined4 local_234;
  undefined4 local_230;
  undefined1 auStack_22c [256];
  char acStack_12c [256];
  undefined4 local_2c;
  
  pcVar1 = DAT_00014b24;
  if (param_1 == (ushort *)0x0) {
    (*DAT_00014cac)(DAT_00014ca8);
    return -1;
  }
  uVar7 = (uint)*param_1;
  (*DAT_00014b24)(0x18,5,DAT_00014b1c,DAT_00014b20,DAT_00014b18,uVar7);
  pcVar2 = DAT_00014b28;
  (*DAT_00014b28)(&local_438,DAT_00014b2c,0x208);
  (*pcVar2)(&local_230,DAT_00014b30,0x208);
  puVar3 = DAT_00014b3c;
  switch(*param_1) {
  case 0:
    (*pcVar1)(0x18,4,DAT_00014bcc,DAT_00014b20,DAT_00014bc8,*(undefined4 *)(param_1 + 2),0x18);
    (*pcVar2)(&local_548,*(undefined4 *)(param_1 + 4),0x18);
    if (puVar3[0x5b] == -1) {
      (*DAT_00014c90)(0,puVar3 + 0x5b);
    }
    (*pcVar1)(0x18,4,DAT_00014bd4,DAT_00014b20,DAT_00014bd0,(int)local_544._2_2_,
              (int)(short)local_544,local_53c & 0xffff,local_534,local_538);
    iVar9 = (*DAT_00014bd8)(puVar3[0x5b],&local_548);
    break;
  case 1:
    (*pcVar1)(0x18,4,DAT_00014bdc,DAT_00014b20,0x2f4,*(undefined4 *)(param_1 + 2));
    (*pcVar2)(&local_548,*(undefined4 *)(param_1 + 4),0x14);
    if (puVar3[0x5b] == -1) {
      (*DAT_00014c90)(0,puVar3 + 0x5b);
    }
    uVar8 = (*DAT_00014be0)((int)local_544._2_2_);
    (*DAT_00014be4)(uVar8,0x3a800000);
    (*DAT_00014be8)();
    (*pcVar1)(0x18,4,DAT_00014bec,DAT_00014b20,0x2fc,local_548,(int)(short)local_544);
    iVar9 = (*DAT_00014bf0)(puVar3[0x5b],&local_548);
    break;
  case 2:
    (*pcVar1)(0x18,4,DAT_00014bf8,DAT_00014b20,DAT_00014bf4,*(undefined4 *)(param_1 + 2),0x88,2);
    if (puVar3[0x5b] == -1) {
      (*DAT_00014c90)(0,puVar3 + 0x5b);
    }
    if (*(int *)(param_1 + 2) != 1) {
      (*pcVar2)(&local_548,*(undefined4 *)(param_1 + 4),0x88);
      puVar13 = &local_544;
      (*pcVar1)(0x18,4,DAT_00014bfc,DAT_00014b20,0x31c,(int)(short)local_548,local_544,local_4dc,
                local_4da,local_4d8,local_4d4,local_4d0,local_4ce);
      puVar11 = &uStack_4f2;
      psVar15 = &sStack_51a;
      puVar12 = &uStack_506;
      puVar14 = &uStack_4cc;
      iVar9 = 0;
      do {
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
        psVar15 = psVar15 + 1;
        puVar13 = puVar13 + 1;
        puVar14 = puVar14 + 1;
        iVar6 = iVar9 + 1;
        (*pcVar1)(0x18,4,DAT_00014c04,DAT_00014b20,DAT_00014c00,iVar9,*puVar13,iVar9,(int)*psVar15,
                  iVar9,*puVar12,iVar9,*puVar11,*puVar14);
        iVar9 = iVar6;
      } while (iVar6 != 10);
      iVar9 = (*DAT_00014c08)(puVar3[0x5b],&local_548);
      return iVar9;
    }
    goto switchD_00013c08_caseD_5;
  case 3:
    (*pcVar1)(0x18,4,DAT_00014c10,DAT_00014b20,DAT_00014c0c,*(undefined4 *)(param_1 + 2));
    if (puVar3[0x5c] == -1) {
      (*DAT_00014c94)(0,puVar3 + 0x5c);
    }
    if (*(int *)(param_1 + 2) != 1) {
      (*pcVar2)(&local_548,*(undefined4 *)(param_1 + 4),0x88);
      puVar14 = &uStack_4cc;
      (*pcVar1)(0x18,4,DAT_00014bfc,DAT_00014b20,DAT_00014c14,(int)(short)local_548,local_544,
                local_4dc,local_4da,local_4d8,local_4d4,local_4d0,local_4ce);
      puVar11 = &uStack_506;
      puVar13 = &local_544;
      psVar15 = &sStack_51a;
      puVar12 = &uStack_4f2;
      iVar9 = 0;
      do {
        puVar14 = puVar14 + 1;
        puVar11 = puVar11 + 1;
        psVar15 = psVar15 + 1;
        puVar13 = puVar13 + 1;
        puVar12 = puVar12 + 1;
        iVar6 = iVar9 + 1;
        (*pcVar1)(0x18,4,DAT_00014c1c,DAT_00014b20,DAT_00014c18,iVar9,*puVar14,iVar9,*puVar13,iVar9,
                  (int)*psVar15,iVar9,*puVar11,iVar9,*puVar12,*puVar14);
        iVar9 = iVar6;
      } while (iVar6 != 10);
      iVar9 = (*DAT_00014c20)(puVar3[0x5c],&local_548);
      return iVar9;
    }
    goto switchD_00013c08_caseD_5;
  case 4:
    (*pcVar1)(0x18,4,DAT_00014b40,DAT_00014b20,0x340,*(undefined4 *)(param_1 + 2));
    (*pcVar2)(&local_548,*(undefined4 *)(param_1 + 4),0x28);
    if (puVar3[0x5b] == -1) {
      (*DAT_00014c90)(0,puVar3 + 0x5b);
    }
    if (puVar3[0x5c] == -1) {
      (*DAT_00014c94)(0,DAT_00014c98);
    }
    (*pcVar1)(0x18,4,DAT_00014b48,DAT_00014b20,DAT_00014b44,local_548,local_544,local_540,local_53c,
              local_538,local_534,local_52c,local_528);
    (*DAT_00014b4c)(puVar3[0x5b],local_548);
    (*DAT_00014b50)(puVar3[0x5b],&local_538);
    (*DAT_00014b54)(puVar3[0x5c],local_540);
    iVar9 = (*DAT_00014b58)(puVar3[0x5c],&local_52c);
    break;
  default:
    goto switchD_00013c08_caseD_5;
  case 6:
    (*pcVar1)(0x18,4,DAT_00014b60,DAT_00014b20,DAT_00014b5c,*(undefined4 *)(param_1 + 2));
    (*pcVar2)(puVar3 + 4,*(undefined4 *)(param_1 + 4),0x158);
    if (puVar3[0x5b] == -1) {
      (*DAT_00014c90)(0,puVar3 + 0x5b);
    }
    if (puVar3[0x5c] == -1) {
      (*DAT_00014c94)(0,DAT_00014c98);
    }
    uVar8 = puVar3[4];
    (*pcVar1)(0x18,4,DAT_00014b68,DAT_00014b20,DAT_00014b64,uVar8);
    (*pcVar1)(0x18,4,DAT_00014b70,DAT_00014b20,DAT_00014b6c,uVar8,puVar3[6],puVar3[7]);
    puVar13 = DAT_00014b3c;
    (*pcVar1)(0x18,4,DAT_00014b74,DAT_00014b20,0x360,puVar3[5]);
    puVar10 = puVar13 + 8;
    (*pcVar1)(0x18,4,DAT_00014b7c,DAT_00014b20,DAT_00014b78,puVar10);
    pcVar4 = DAT_00014b80;
    (*DAT_00014b80)(&local_570,0,0x28);
    local_580 = 0;
    local_57c = 0;
    local_584 = 0;
    (*DAT_00014b84)(puVar3[0x5b]);
    local_554 = puVar3[0x5b];
    local_570 = local_584;
    local_56c = local_580;
    local_568 = local_57c;
    local_558 = 0;
    (*DAT_00014b88)(puVar3[0x5c],&local_584);
    local_54c = puVar3[0x5c];
    local_564 = local_584;
    local_550 = 0;
    local_560 = local_580;
    local_55c = local_57c;
    iVar6 = (*DAT_00014b38)(puVar10,DAT_00014b8c);
    pcVar5 = DAT_00014c6c;
    uVar8 = DAT_00014c68;
    iVar9 = DAT_00014b90;
    pcVar2 = DAT_00014b24;
    if (iVar6 != 0) {
      (*DAT_00014b24)(0x18,3,DAT_00014c78,DAT_00014b20,900);
      uVar7 = (*DAT_00014c7c)(puVar10);
      if (uVar7 < 0x101) {
        (*pcVar4)(&local_548,0,0x58);
        iVar9 = (*DAT_00014c9c)(puVar10,&local_548);
        if (iVar9 == 0) {
          if ((local_538 & 0xf000) == 0x4000) {
            iVar9 = (*DAT_00014cc8)(puVar10,2);
            if (iVar9 == 0) {
              if ((puVar13[4] == 0) ||
                 ((*DAT_00014cd4)(&local_570,puVar13 + 4), uVar8 = DAT_00014cd8, puVar13[4] == 0)) {
                iVar6 = 0;
                iVar9 = iVar6;
              }
              else {
                iVar9 = (*DAT_00014cdc)(DAT_00014cd8);
                if (iVar9 == 0) {
                  (*pcVar2)(0x18,3,DAT_00014cfc,DAT_00014ce4,DAT_00014cf8,uVar8);
                  iVar6 = puVar13[4];
                }
                else {
                  (*pcVar2)(0x18,1,DAT_00014ce8,DAT_00014ce4,DAT_00014ce0);
                  iVar6 = puVar13[4];
                }
              }
              pcVar2 = DAT_00014ccc;
              iVar6 = (*DAT_00014ccc)(0,0,iVar6);
              if (iVar6 != 0) {
                (*pcVar1)(0x18,2,DAT_00014cf4,DAT_00014ce4,0x138);
              }
              iVar6 = (*pcVar2)(1,0,puVar3[4]);
              if (iVar6 != 0) {
                (*pcVar1)(0x18,2,DAT_00014cf0,DAT_00014ce4,DAT_00014cec);
              }
              if (puVar3[4] == 0) {
                (*DAT_00014cd0)(&local_570);
                return iVar9;
              }
              return iVar9;
            }
            (*pcVar2)(0x18,1,DAT_00014d04,DAT_00014c88,DAT_00014d00,puVar10);
          }
          else {
            (*pcVar2)(0x18,1,DAT_00014ca4,DAT_00014c88,DAT_00014ca0,puVar10);
          }
        }
        else {
          (*pcVar2)(0x18,1,DAT_00014cbc,DAT_00014c88,DAT_00014cb8,puVar10);
        }
      }
      else {
        (*pcVar2)(0x18,1,DAT_00014c84,DAT_00014c88,DAT_00014c80,puVar10);
      }
      return DAT_00014c8c;
    }
    if (*(char *)(DAT_00014b90 + 8) == '\0') {
      if (puVar13[4] != 0) {
        iVar6 = DAT_00014b90 + 4;
        *puVar13 = puVar13[6];
        (*pcVar5)(iVar6,uVar8,0,0x19000,0xffffffff);
        *(undefined1 *)(iVar9 + 8) = 1;
        puVar13[0x9d] = 1;
        goto LAB_000146ec;
      }
LAB_00013f24:
      puVar13 = DAT_00014cc0;
      if (*(int *)(*(int *)(iVar9 + 0xc) + 0x34) == 1) {
        *(undefined4 *)(*(int *)(iVar9 + 0xc) + 0x34) = 0;
        (*DAT_00014cb0)(puVar3[2],2);
        (*DAT_00014cc4)(*puVar13,0);
        (*pcVar4)(puVar13,0,4);
        puVar13 = DAT_00014b3c;
        if (puVar3[2] == -1) {
          iVar6 = DAT_00014b3c[4];
        }
        else {
          (*DAT_00014cb4)();
          iVar6 = puVar13[4];
          puVar13[2] = 0xffffffff;
        }
      }
      else {
        iVar6 = puVar3[4];
      }
    }
    else {
LAB_000146ec:
      pcVar1 = DAT_00014cb0;
      puVar13 = DAT_00014b3c;
      iVar6 = puVar3[4];
      if (iVar6 == 0) {
        uVar8 = DAT_00014b3c[1];
        *(undefined1 *)(iVar9 + 8) = 0;
        (*pcVar1)(uVar8,2);
        (*DAT_00014cb4)(uVar8);
        puVar13[1] = 0xffffffff;
        goto LAB_00013f24;
      }
    }
    (*DAT_00014c70)(puVar3[0x5b],iVar6);
    iVar9 = 0;
    break;
  case 7:
    (*pcVar1)(0x18,4,DAT_00014b98,DAT_00014b20,DAT_00014b94,*(undefined4 *)(param_1 + 2));
    if (puVar3[0x5b] == -1) {
      (*DAT_00014c90)(0,puVar3 + 0x5b);
    }
    if (puVar3[0x5c] == -1) {
      (*DAT_00014c94)(0,DAT_00014c98);
    }
    (*pcVar2)(&local_548,*(undefined4 *)(param_1 + 4),0x18);
    (*pcVar1)(0x18,4,DAT_00014b9c,DAT_00014b20,0x30c,(int)(short)local_548,local_540,
              (int)(short)local_53c,local_534);
    (*DAT_00014ba0)(puVar3[0x5b],&local_548);
    (*DAT_00014ba4)(puVar3[0x5b],&local_53c);
    iVar9 = 0;
    break;
  case 8:
    (*pcVar1)(0x18,4,DAT_00014bac,DAT_00014b20,DAT_00014ba8,*(undefined4 *)(param_1 + 2));
    local_548 = 0;
    (*pcVar2)(&local_548,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 2));
    puVar3 = DAT_00014b3c;
    (*pcVar1)(0x18,4,DAT_00014bb4,DAT_00014b20,DAT_00014bb0,local_548);
    if (puVar3[0x5b] == -1) {
      (*DAT_00014c90)(0,puVar3 + 0x5b);
    }
    if (puVar3[0x5c] == -1) {
      (*DAT_00014c94)(0,DAT_00014c98);
    }
    pcVar5 = DAT_00014bc4;
    pcVar4 = DAT_00014bc0;
    pcVar2 = DAT_00014bbc;
    pcVar1 = DAT_00014bb8;
    iVar9 = 10;
    do {
      if ((local_548 & 1) != 0) {
        (*pcVar1)(puVar3[0x5b]);
      }
      if ((local_548 & 2) != 0) {
        (*pcVar2)(puVar3[0x5c]);
      }
      if ((local_548 & 4) != 0) {
        (*pcVar4)(0);
      }
      if ((local_548 & 8) != 0) {
        (*pcVar5)(0);
      }
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    goto switchD_00013c08_caseD_5;
  case 9:
    (*pcVar1)(0x18,4,DAT_00014c28,DAT_00014b20,DAT_00014c24,*(undefined4 *)(param_1 + 2));
    (*pcVar2)(&local_548,*(undefined4 *)(param_1 + 4),0x10c);
    if (puVar3[0x5b] == -1) {
      (*DAT_00014c90)(0,puVar3 + 0x5b);
    }
    if (puVar3[0x5c] == -1) {
      (*DAT_00014c94)(0,DAT_00014c98);
    }
    (*pcVar1)(0x18,4,DAT_00014c30,DAT_00014b20,DAT_00014c2c,local_548,local_544);
    uVar8 = DAT_00014c38;
    (*pcVar1)(0x18,4,DAT_00014c3c,DAT_00014b20,DAT_00014c34,local_540,&local_53c);
    (*pcVar2)(uVar8,&local_53c,0x100);
    (*pcVar1)(0x18,4,DAT_00014c44,DAT_00014b20,DAT_00014c40,uVar8);
    (*DAT_00014c48)(&local_570);
    pcVar1 = DAT_00014c50;
    iVar9 = 0;
    local_580 = 0;
    local_57c = 0;
    local_578 = 0;
    local_574 = 0;
    local_584 = 0;
    (*DAT_00014c4c)(&local_570);
    (*pcVar1)(acStack_334,DAT_00014c54,(char *)&local_584);
    (*pcVar1)(acStack_12c,DAT_00014c58,(char *)&local_584);
    pcVar1 = DAT_00014c5c;
    local_438 = local_548;
    local_230 = local_544;
    local_234 = local_540;
    local_2c = local_540;
    (*DAT_00014c5c)(auStack_434,&local_53c,0x100);
    (*pcVar1)(auStack_22c,&local_53c,0x100);
    (*DAT_00014c60)(puVar3[0x5b],&local_438);
    (*DAT_00014c64)(puVar3[0x5c],&local_230);
    break;
  case 0xf:
    iVar9 = (*DAT_00014b38)(*(undefined4 *)(param_1 + 4),DAT_00014b34);
    if (iVar9 == 0) {
      (*pcVar1)(0x18,4,DAT_00014c74,DAT_00014b20,1000,uVar7);
      return 0;
    }
switchD_00013c08_caseD_5:
    iVar9 = 0;
  }
  return iVar9;
}


// ==== audio_tool_server @ 00014d08

undefined4 audio_tool_server(void)

{
  code *pcVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  ushort uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined1 uVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined4 *puVar18;
  uint uVar19;
  uint uVar20;
  undefined4 *puVar21;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  ushort local_44;
  ushort local_42;
  uint local_40;
  int local_3c;
  undefined1 auStack_38 [20];
  
  uVar7 = (*DAT_00015514)();
  iVar4 = DAT_00015528;
  (*DAT_00015520)(0x18,4,DAT_0001551c,DAT_00015524,DAT_00015518,uVar7);
  (*DAT_0001552c)(DAT_00015530);
  (*DAT_00015538)(*(undefined4 *)(DAT_00015534 + 0x14));
  iVar8 = audio_tool_set_net_srv(*(undefined4 *)(iVar4 + 0x278));
  *(int *)(iVar4 + 0x27c) = iVar8;
  if (iVar8 < 1) {
    (*DAT_00015520)(0x18,2,DAT_00015614,DAT_00015550,DAT_00015610);
  }
  else {
    iVar8 = (*DAT_0001553c)(iVar8,1);
    if (iVar8 < 0) {
      (*DAT_00015520)(0x18,1,DAT_000155f8,DAT_00015550,0x5b0);
      (*DAT_000155b8)(*(undefined4 *)(iVar4 + 0x27c));
      (*DAT_000155f0)(DAT_000155fc);
    }
    else {
      *DAT_00015534 = '\x01';
      (*DAT_00015540)(auStack_38,0,0x10);
      iVar9 = (*DAT_00015548)(DAT_00015534 + 0x10,DAT_00015544,0);
      if (iVar9 == 0) {
LAB_00014dc8:
        if (*DAT_00015534 != '\0') {
          do {
            (*DAT_00015520)(0x18,3,DAT_0001554c,DAT_00015550,0x5c0);
            iVar10 = (*DAT_00015554)(*(undefined4 *)(iVar4 + 0x27c),auStack_38);
            iVar9 = DAT_00015528;
            *(int *)(iVar4 + 0x168) = iVar10;
            if (iVar10 < 0) {
              (*DAT_000155b8)(*(undefined4 *)(iVar9 + 0x27c));
              (*DAT_000155f0)(DAT_000155f4);
              goto LAB_000151a0;
            }
            (*DAT_00015520)(0x18,3,DAT_0001555c,DAT_00015550,DAT_00015558,iVar10);
            uVar11 = (*DAT_00015560)(1,0x38);
            pcVar1 = DAT_00015564;
            *(undefined4 *)(DAT_00015534 + 0xc) = uVar11;
            puVar12 = (undefined4 *)(*DAT_00015560)(1,0x38);
            puVar14 = puVar12 + 1;
            *puVar12 = *(undefined4 *)(DAT_00015528 + 0x168);
            (*DAT_00015568)(puVar14,0);
            pcVar2 = DAT_0001556c;
            puVar21 = puVar12 + 5;
            puVar16 = puVar12 + 7;
            puVar12[5] = puVar21;
            puVar12[6] = puVar21;
            (*pcVar2)(puVar16,0);
            uVar11 = DAT_00015570;
            puVar12[0xd] = 1;
            iVar9 = (*pcVar1)(&local_50,0,uVar11,puVar12);
            if (iVar9 != 0) {
              (*DAT_000155e8)(local_50);
            }
            pcVar1 = DAT_0001557c;
            pcVar2 = DAT_00015578;
            if (*(int *)(DAT_00015534 + 0x10) != 0) {
              local_4c = 0xf;
              local_48 = 0;
              (*DAT_00015574)(*(int *)(DAT_00015534 + 0x10),&local_4c);
              pcVar1 = DAT_0001557c;
              pcVar2 = DAT_00015578;
            }
            while (uVar11 = DAT_00015580, *DAT_00015534 != '\0') {
              while( true ) {
                (*DAT_00015540)(&local_44,0,0xc);
                iVar8 = (*pcVar1)(*(undefined4 *)(iVar4 + 0x168),&local_44,4,0);
                if (iVar8 < 1) goto LAB_00014fec;
                if (((local_44 == 5) ||
                    ((*DAT_00015520)(0x18,5,DAT_00015584,local_44,local_42), local_44 < 0x10)) &&
                   ((local_42 & 0xfffd) == 0 || local_42 == 4)) break;
                (*DAT_00015520)(0x18,2,DAT_0001558c,DAT_00015588,uVar11,local_44,local_42);
                if (*DAT_00015534 == '\0') goto LAB_00014fec;
              }
              uVar19 = 0;
              if (local_42 == 2) {
                iVar8 = (*pcVar1)(*(undefined4 *)(iVar4 + 0x168),&local_40,4,0);
                uVar20 = local_40;
                if ((iVar8 < 1) || (local_3c = (*DAT_00015560)(1,local_40), local_3c == 0)) break;
                (*DAT_00015540)(local_3c,0,uVar20);
                if (local_40 != 0) {
                  do {
                    iVar8 = (*pcVar1)(*(undefined4 *)(iVar4 + 0x168),local_3c + uVar19,uVar20,0);
                    uVar19 = uVar19 + iVar8;
                    if (iVar8 < 1) goto LAB_00014fec;
                    uVar20 = uVar20 - iVar8;
                  } while (uVar19 < local_40);
                }
              }
              uVar6 = local_42;
              local_4c = 0;
              piVar13 = (int *)(*DAT_00015560)(1,0xc);
              if (piVar13 == (int *)0x0) {
                (*DAT_00015520)(0x18,2,DAT_00015604,DAT_000155e0,DAT_00015600);
              }
              else if (uVar6 == 2) {
                iVar9 = (*DAT_00015560)(1,0xc);
                *piVar13 = iVar9;
                if (iVar9 != 0) {
                  (*DAT_000155d8)(iVar9,&local_44,2);
                  *(undefined1 *)(*piVar13 + 2) = 3;
                  *(undefined1 *)(*piVar13 + 4) = 4;
                  local_4c = set_cmd(&local_44);
                  if (local_4c != 0) {
                    (*DAT_00015520)(0x18,3,DAT_000155e4,DAT_000155e0,DAT_000155dc,local_4c);
                  }
                  (*DAT_000155d8)(*piVar13 + 8,&local_4c,4);
                  goto LAB_00015344;
                }
LAB_00015440:
                (*DAT_000155f0)(DAT_000155ec);
              }
              else if ((uVar6 == 4) || (uVar6 == 0)) {
                iVar9 = (*DAT_00015560)(1,0x14000);
                *piVar13 = iVar9;
                if (iVar9 == 0) goto LAB_00015440;
                (*DAT_000155d8)(iVar9,&local_44,2);
                if (uVar6 == 0) {
                  uVar15 = 1;
                }
                else {
                  uVar15 = 5;
                }
                *(undefined1 *)(*piVar13 + 2) = uVar15;
                get_cmd(&local_44,*piVar13 + 4);
LAB_00015344:
                (*DAT_000155a0)(puVar16);
                puVar18 = (undefined4 *)puVar12[6];
                piVar13[2] = (int)puVar18;
                piVar13[1] = (int)puVar21;
                puVar12[6] = piVar13 + 1;
                *puVar18 = piVar13 + 1;
                (*DAT_000155ac)(puVar16);
                (*DAT_00015598)(puVar14);
              }
              else {
                (*DAT_000155d4)(DAT_000155d0);
              }
              if (local_3c != 0) {
                (*pcVar2)();
                local_3c = 0;
              }
            }
LAB_00014fec:
            (*DAT_00015520)(0x18,3,DAT_00015594,DAT_00015550,DAT_00015590,iVar8);
            *(undefined4 *)(*(int *)(DAT_00015534 + 0xc) + 0x34) = 0;
            puVar12[0xd] = 0;
            (*DAT_00015598)(puVar14);
            (*DAT_0001559c)(local_50,0);
            (*DAT_00015540)(&local_50,0,4);
            (*DAT_000155a0)(puVar16);
            uVar11 = DAT_000155a4;
            piVar13 = (int *)puVar12[5];
            piVar3 = *(int **)puVar12[5];
            while (puVar21 != piVar13) {
              if (piVar13[-1] != 0) {
                (*pcVar2)();
              }
              iVar9 = *piVar13;
              piVar17 = (int *)piVar13[1];
              *(int **)(iVar9 + 4) = piVar17;
              *piVar17 = iVar9;
              uVar5 = DAT_000155a8;
              *piVar13 = uVar11;
              piVar13[1] = uVar5;
              (*pcVar2)(piVar13 + -1);
              piVar13 = piVar3;
              piVar3 = (int *)*piVar3;
            }
            (*DAT_000155ac)(puVar16);
            (*DAT_000155b0)(puVar16);
            (*DAT_000155b4)(puVar14);
            (*pcVar2)(puVar12);
            (*pcVar2)(*(undefined4 *)(DAT_00015534 + 0xc));
            if (*(int *)(iVar4 + 0x168) != -1) {
              (*DAT_000155b8)();
              *(undefined4 *)(DAT_00015528 + 0x168) = 0xffffffff;
            }
            if (local_3c != 0) {
              (*pcVar2)();
              local_3c = 0;
            }
            if (*(int *)(DAT_00015534 + 0x10) == 0) goto LAB_00014dc8;
            (*DAT_000155bc)();
            if (*DAT_00015534 == '\0') break;
          } while( true );
        }
        iVar8 = DAT_00015528;
        if (*(int *)(iVar4 + 0x27c) != -1) {
          (*DAT_000155b8)();
          *(undefined4 *)(iVar8 + 0x27c) = 0xffffffff;
        }
        (*DAT_00015520)(0x18,4,DAT_000155c4,DAT_00015550,DAT_000155c0);
      }
      else {
        (*DAT_00015520)(0x18,1,DAT_0001560c,DAT_00015550,DAT_00015608);
      }
    }
  }
LAB_000151a0:
  (*DAT_00015520)(0x18,4,DAT_000155c8,DAT_00015524,0x650,uVar7);
  (*DAT_000155cc)();
  return 0;
}


// ==== clear_dump_file @ 00015618

void clear_dump_file(void)

{
  char acStack_208 [512];
  
  (*DAT_00015670)(0x18,5,DAT_0001566c);
  (*DAT_00015674)(acStack_208);
  (*DAT_00015678)(acStack_208,0x200,DAT_0001567c,DAT_00015680);
  (*DAT_00015684)(10);
  return;
}


// ==== ak_ats_get_version @ 00015688

undefined4 ak_ats_get_version(void)

{
  return DAT_00015690;
}


// ==== ak_ats_start @ 00015694

undefined4 ak_ats_start(undefined4 param_1)

{
  char cVar1;
  char *pcVar2;
  code *pcVar3;
  char acStack_50 [68];
  
  pcVar2 = DAT_00015748;
  (*DAT_0001574c)(0);
  cVar1 = *pcVar2;
  *(undefined4 *)(DAT_00015750 + 0x278) = param_1;
  if (cVar1 == '\0') {
    (*DAT_00015758)(pcVar2 + 0x14,DAT_00015754,0,0x19000,0xffffffff);
    *pcVar2 = '\x01';
  }
  pcVar3 = DAT_0001575c;
  (*DAT_0001575c)(acStack_50,0,0x40);
  (*pcVar3)(acStack_50,0,0x40);
  (*DAT_00015768)(acStack_50,0x40,DAT_00015764,DAT_00015760);
  (*DAT_0001576c)(0x18,1,acStack_50);
  return 0;
}


// ==== ak_ats_stop @ 00015770

void ak_ats_stop(void)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  
  pcVar4 = DAT_000157dc;
  iVar3 = DAT_000157d8;
  pcVar2 = DAT_000157d4;
  if (*DAT_000157d4 == '\0') {
    return;
  }
  pcVar1 = DAT_000157d4 + 0x10;
  *DAT_000157d4 = '\0';
  (*pcVar4)(*(undefined4 *)pcVar1);
  (*DAT_000157e0)(*(undefined4 *)(pcVar2 + 0x10));
  uVar5 = *(undefined4 *)(iVar3 + 0x27c);
  (*DAT_000157e4)(uVar5,2);
  (*DAT_000157e8)(uVar5);
  *(undefined4 *)(iVar3 + 0x27c) = 0xffffffff;
  return;
}


// ==== __aeabi_drsub @ 000157ec

void __aeabi_drsub(undefined4 param_1,uint param_2)

{
  __aeabi_dadd(param_1,param_2 ^ 0x80000000);
  return;
}


// ==== __subdf3 @ 000157f4

ulonglong __subdf3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  
  uVar6 = param_4 ^ 0x80000000;
  uVar10 = param_2 << 1;
  iVar8 = (int)uVar10 >> 0x15;
  iVar1 = (int)(param_4 << 1) >> 0x15;
  if ((((((param_2 ^ param_4) & 0x7fffffff) == 0 && param_1 == param_3 ||
        uVar10 == 0 && param_1 == 0) || param_4 << 1 == 0 && param_3 == 0) || iVar8 == -1) ||
      iVar1 == -1) {
    if (iVar8 == -1 || iVar1 == -1) {
      uVar10 = param_3;
      uVar5 = uVar6;
      if (iVar8 == -1) {
        uVar10 = param_1;
        uVar5 = param_2;
      }
      if (iVar8 != -1 || iVar1 != -1) {
        param_3 = uVar10;
        uVar6 = uVar5;
      }
      bVar14 = (uVar5 & 0xfffff) == 0;
      bVar15 = uVar10 == 0 && bVar14;
      if (uVar10 == 0 && bVar14) {
        bVar15 = param_3 == 0 && (uVar6 & 0xfffff) == 0;
      }
      if (!bVar15 || uVar5 != uVar6) {
        uVar5 = uVar5 | 0x80000;
      }
      return CONCAT44(uVar5,uVar10);
    }
    if (((param_2 ^ param_4) & 0x7fffffff) != 0 || param_1 != param_3) {
      if (uVar10 == 0 && param_1 == 0) {
        param_1 = param_3;
        param_2 = uVar6;
      }
      return CONCAT44(param_2,param_1);
    }
    if (param_2 != uVar6) {
      return 0;
    }
    if ((param_2 & 0x7fffffff) >> 0x14 == 0) {
      bVar2 = (byte)(param_1 >> 0x1f);
      uVar10 = param_2 * 2 + (uint)bVar2;
      if (CARRY4(param_2,param_2) || CARRY4(param_2 * 2,(uint)bVar2)) {
        uVar10 = uVar10 | 0x80000000;
      }
      return CONCAT44(uVar10,param_1 << 1);
    }
    if (uVar10 < 0xffc00000) {
      return CONCAT44(param_2 + 0x100000,param_1);
    }
    param_2 = param_2 & 0x80000000;
LAB_00015a68:
    return (ulonglong)(param_2 | 0x7ff00000) << 0x20;
  }
  uVar10 = (param_2 & 0x7fffffff) >> 0x14;
  uVar5 = (param_4 & 0x7fffffff) >> 0x14;
  uVar12 = uVar5 - uVar10;
  bVar14 = uVar12 != 0;
  if (uVar5 < uVar10) {
    uVar12 = -uVar12;
  }
  uVar11 = param_1;
  uVar7 = param_2;
  if (bVar14 && uVar10 <= uVar5) {
    uVar10 = uVar10 + uVar12;
    uVar11 = param_3;
    uVar7 = uVar6;
    param_3 = param_1;
    uVar6 = param_2;
  }
  if (0x36 < uVar12) {
    return CONCAT44(uVar7,uVar11);
  }
  uVar5 = uVar7 & 0xfffff | 0x100000;
  if ((uVar7 & 0x80000000) != 0) {
    bVar14 = uVar11 != 0;
    uVar11 = -uVar11;
    uVar5 = -(uVar5 + bVar14);
  }
  uVar7 = uVar6 & 0xfffff | 0x100000;
  if ((uVar6 & 0x80000000) != 0) {
    bVar14 = param_3 != 0;
    param_3 = -param_3;
    uVar7 = -(uVar7 + bVar14);
  }
  if (uVar10 == uVar12) {
    uVar7 = uVar7 ^ 0x100000;
    if (uVar10 == 0) {
      uVar5 = uVar5 ^ 0x100000;
      uVar10 = 1;
    }
    else {
      uVar12 = uVar12 - 1;
    }
  }
  uVar6 = -uVar12 + 0x20;
  if ((int)uVar12 < 0x21) {
    uVar13 = param_3 << (uVar6 & 0xff);
    param_3 = param_3 >> (uVar12 & 0xff);
    uVar4 = uVar11 + param_3;
    uVar9 = uVar7 << (uVar6 & 0xff);
    uVar6 = uVar4 + uVar9;
    uVar5 = uVar5 + CARRY4(uVar11,param_3) + ((int)uVar7 >> (uVar12 & 0xff)) +
            (uint)CARRY4(uVar4,uVar9);
  }
  else {
    uVar13 = uVar7 << (-uVar12 + 0x40 & 0xff);
    if (param_3 != 0) {
      uVar13 = uVar13 | 2;
    }
    uVar12 = (int)uVar7 >> (uVar12 - 0x20 & 0xff);
    uVar6 = uVar11 + uVar12;
    uVar5 = uVar5 + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar11,uVar12);
  }
  param_2 = uVar5 & 0x80000000;
  uVar12 = uVar5;
  if ((int)uVar5 < 0) {
    bVar14 = uVar13 == 0;
    uVar13 = -uVar13;
    uVar12 = -uVar6;
    uVar6 = -(uVar6 + !bVar14);
    uVar12 = -(uVar5 + (bVar14 <= uVar12));
  }
  if (0xfffff < uVar12) {
    uVar11 = uVar10 - 1;
    if (0x1fffff < uVar12) {
      bVar2 = (byte)uVar12;
      uVar12 = uVar12 >> 1;
      bVar3 = (byte)uVar6;
      uVar6 = (uint)(bVar2 & 1) << 0x1f | uVar6 >> 1;
      uVar13 = (uint)(bVar3 & 1) << 0x1f | uVar13 >> 1;
      uVar11 = uVar10;
      if (0xffbfffff < uVar10 << 0x15) goto LAB_00015a68;
    }
LAB_00015910:
    bVar14 = 0x7fffffff < uVar13;
    if (uVar13 == 0x80000000) {
      bVar14 = (bool)((byte)uVar6 & 1);
    }
    return CONCAT44(uVar12 + uVar11 * 0x100000 + (uint)CARRY4(uVar6,(uint)bVar14) | param_2,
                    uVar6 + bVar14);
  }
  bVar2 = (byte)(uVar13 >> 0x1f);
  uVar13 = uVar13 << 1;
  uVar11 = uVar6 * 2;
  bVar14 = CARRY4(uVar6,uVar6);
  uVar6 = uVar6 * 2 + (uint)bVar2;
  uVar12 = uVar12 * 2 + (uint)(bVar14 || CARRY4(uVar11,(uint)bVar2));
  uVar11 = uVar10 - 2;
  if ((uVar12 & 0x100000) != 0) goto LAB_00015910;
  uVar10 = uVar6;
  uVar7 = uVar12;
  if (uVar12 == 0) {
    uVar10 = 0;
    uVar7 = uVar6;
  }
  iVar8 = LZCOUNT(uVar7);
  if (uVar12 == 0) {
    iVar8 = iVar8 + 0x20;
  }
  uVar9 = iVar8 - 0xb;
  bVar15 = SBORROW4(uVar9,0x20);
  uVar6 = iVar8 - 0x2b;
  bVar14 = uVar6 == 0;
  uVar12 = uVar6;
  if ((int)uVar9 < 0x20) {
    bVar15 = SCARRY4(uVar6,0xc);
    uVar12 = iVar8 - 0x1f;
    bVar14 = uVar12 == 0;
    if (!bVar14 && -0xd < (int)uVar6) {
      uVar10 = uVar7 << (uVar9 & 0xff);
      uVar7 = uVar7 >> (0xc - uVar12 & 0xff);
      goto LAB_00015990;
    }
    uVar6 = uVar9;
  }
  if (bVar14 || (int)uVar12 < 0 != bVar15) {
    uVar13 = 0x20 - uVar6;
  }
  uVar7 = uVar7 << (uVar6 & 0xff);
  if (bVar14 || (int)uVar12 < 0 != bVar15) {
    uVar7 = uVar7 | uVar10 >> (uVar13 & 0xff);
    uVar10 = uVar10 << (uVar6 & 0xff);
  }
LAB_00015990:
  if ((int)uVar9 <= (int)uVar11) {
    return CONCAT44(uVar7 + (uVar11 - uVar9) * 0x100000 | param_2,uVar10);
  }
  uVar6 = ~(uVar11 - uVar9);
  if (0x1e < (int)uVar6) {
    return CONCAT44(uVar5,uVar7 >> (uVar6 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar6 - 0x13 == 0 || (int)(uVar6 - 0x1f) < -0xc) {
    uVar6 = uVar6 + 1;
    return CONCAT44(param_2 | uVar7 >> (uVar6 & 0xff),
                    uVar10 >> (uVar6 & 0xff) | uVar7 << (0x20 - uVar6 & 0xff));
  }
  uVar6 = 0xc - (uVar6 - 0x13);
  return CONCAT44(uVar5,uVar10 >> (0x20 - uVar6 & 0xff) | uVar7 << (uVar6 & 0xff)) &
         0x80000000ffffffff;
}


// ==== __aeabi_dadd @ 000157f8

ulonglong __aeabi_dadd(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  
  uVar9 = param_2 << 1;
  iVar7 = (int)uVar9 >> 0x15;
  iVar1 = (int)(param_4 << 1) >> 0x15;
  if ((((((param_2 ^ param_4) & 0x7fffffff) == 0 && param_1 == param_3 || uVar9 == 0 && param_1 == 0
        ) || param_4 << 1 == 0 && param_3 == 0) || iVar7 == -1) || iVar1 == -1) {
    if (iVar7 == -1 || iVar1 == -1) {
      uVar9 = param_3;
      uVar5 = param_4;
      if (iVar7 == -1) {
        uVar9 = param_1;
        uVar5 = param_2;
      }
      if (iVar7 != -1 || iVar1 != -1) {
        param_3 = uVar9;
        param_4 = uVar5;
      }
      bVar14 = (uVar5 & 0xfffff) == 0;
      bVar15 = uVar9 == 0 && bVar14;
      if (uVar9 == 0 && bVar14) {
        bVar15 = param_3 == 0 && (param_4 & 0xfffff) == 0;
      }
      if (!bVar15 || uVar5 != param_4) {
        uVar5 = uVar5 | 0x80000;
      }
      return CONCAT44(uVar5,uVar9);
    }
    if (((param_2 ^ param_4) & 0x7fffffff) != 0 || param_1 != param_3) {
      if (uVar9 == 0 && param_1 == 0) {
        param_1 = param_3;
        param_2 = param_4;
      }
      return CONCAT44(param_2,param_1);
    }
    if (param_2 != param_4) {
      return 0;
    }
    if ((param_2 & 0x7fffffff) >> 0x14 == 0) {
      bVar2 = (byte)(param_1 >> 0x1f);
      uVar9 = param_2 * 2 + (uint)bVar2;
      if (CARRY4(param_2,param_2) || CARRY4(param_2 * 2,(uint)bVar2)) {
        uVar9 = uVar9 | 0x80000000;
      }
      return CONCAT44(uVar9,param_1 << 1);
    }
    if (uVar9 < 0xffc00000) {
      return CONCAT44(param_2 + 0x100000,param_1);
    }
    param_2 = param_2 & 0x80000000;
LAB_00015a68:
    return (ulonglong)(param_2 | 0x7ff00000) << 0x20;
  }
  uVar9 = (param_2 & 0x7fffffff) >> 0x14;
  uVar5 = (param_4 & 0x7fffffff) >> 0x14;
  uVar11 = uVar5 - uVar9;
  bVar14 = uVar11 != 0;
  if (uVar5 < uVar9) {
    uVar11 = -uVar11;
  }
  uVar10 = param_1;
  uVar6 = param_2;
  if (bVar14 && uVar9 <= uVar5) {
    uVar9 = uVar9 + uVar11;
    uVar10 = param_3;
    uVar6 = param_4;
    param_3 = param_1;
    param_4 = param_2;
  }
  if (0x36 < uVar11) {
    return CONCAT44(uVar6,uVar10);
  }
  uVar5 = uVar6 & 0xfffff | 0x100000;
  if ((uVar6 & 0x80000000) != 0) {
    bVar14 = uVar10 != 0;
    uVar10 = -uVar10;
    uVar5 = -(uVar5 + bVar14);
  }
  uVar6 = param_4 & 0xfffff | 0x100000;
  if ((param_4 & 0x80000000) != 0) {
    bVar14 = param_3 != 0;
    param_3 = -param_3;
    uVar6 = -(uVar6 + bVar14);
  }
  if (uVar9 == uVar11) {
    uVar6 = uVar6 ^ 0x100000;
    if (uVar9 == 0) {
      uVar5 = uVar5 ^ 0x100000;
      uVar9 = 1;
    }
    else {
      uVar11 = uVar11 - 1;
    }
  }
  uVar13 = -uVar11 + 0x20;
  if ((int)uVar11 < 0x21) {
    uVar12 = param_3 << (uVar13 & 0xff);
    param_3 = param_3 >> (uVar11 & 0xff);
    uVar4 = uVar10 + param_3;
    uVar8 = uVar6 << (uVar13 & 0xff);
    uVar13 = uVar4 + uVar8;
    uVar5 = uVar5 + CARRY4(uVar10,param_3) + ((int)uVar6 >> (uVar11 & 0xff)) +
            (uint)CARRY4(uVar4,uVar8);
  }
  else {
    uVar12 = uVar6 << (-uVar11 + 0x40 & 0xff);
    if (param_3 != 0) {
      uVar12 = uVar12 | 2;
    }
    uVar11 = (int)uVar6 >> (uVar11 - 0x20 & 0xff);
    uVar13 = uVar10 + uVar11;
    uVar5 = uVar5 + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar10,uVar11);
  }
  param_2 = uVar5 & 0x80000000;
  uVar11 = uVar5;
  if ((int)uVar5 < 0) {
    bVar14 = uVar12 == 0;
    uVar12 = -uVar12;
    uVar11 = -uVar13;
    uVar13 = -(uVar13 + !bVar14);
    uVar11 = -(uVar5 + (bVar14 <= uVar11));
  }
  if (0xfffff < uVar11) {
    uVar10 = uVar9 - 1;
    if (0x1fffff < uVar11) {
      bVar2 = (byte)uVar11;
      uVar11 = uVar11 >> 1;
      bVar3 = (byte)uVar13;
      uVar13 = (uint)(bVar2 & 1) << 0x1f | uVar13 >> 1;
      uVar12 = (uint)(bVar3 & 1) << 0x1f | uVar12 >> 1;
      uVar10 = uVar9;
      if (0xffbfffff < uVar9 << 0x15) goto LAB_00015a68;
    }
LAB_00015910:
    bVar14 = 0x7fffffff < uVar12;
    if (uVar12 == 0x80000000) {
      bVar14 = (bool)((byte)uVar13 & 1);
    }
    return CONCAT44(uVar11 + uVar10 * 0x100000 + (uint)CARRY4(uVar13,(uint)bVar14) | param_2,
                    uVar13 + bVar14);
  }
  bVar2 = (byte)(uVar12 >> 0x1f);
  uVar12 = uVar12 << 1;
  uVar10 = uVar13 * 2;
  bVar14 = CARRY4(uVar13,uVar13);
  uVar13 = uVar13 * 2 + (uint)bVar2;
  uVar11 = uVar11 * 2 + (uint)(bVar14 || CARRY4(uVar10,(uint)bVar2));
  uVar10 = uVar9 - 2;
  if ((uVar11 & 0x100000) != 0) goto LAB_00015910;
  uVar9 = uVar13;
  uVar6 = uVar11;
  if (uVar11 == 0) {
    uVar9 = 0;
    uVar6 = uVar13;
  }
  iVar7 = LZCOUNT(uVar6);
  if (uVar11 == 0) {
    iVar7 = iVar7 + 0x20;
  }
  uVar8 = iVar7 - 0xb;
  bVar15 = SBORROW4(uVar8,0x20);
  uVar11 = iVar7 - 0x2b;
  bVar14 = uVar11 == 0;
  uVar13 = uVar11;
  if ((int)uVar8 < 0x20) {
    bVar15 = SCARRY4(uVar11,0xc);
    uVar13 = iVar7 - 0x1f;
    bVar14 = uVar13 == 0;
    if (!bVar14 && -0xd < (int)uVar11) {
      uVar9 = uVar6 << (uVar8 & 0xff);
      uVar6 = uVar6 >> (0xc - uVar13 & 0xff);
      goto LAB_00015990;
    }
    uVar11 = uVar8;
  }
  if (bVar14 || (int)uVar13 < 0 != bVar15) {
    uVar12 = 0x20 - uVar11;
  }
  uVar6 = uVar6 << (uVar11 & 0xff);
  if (bVar14 || (int)uVar13 < 0 != bVar15) {
    uVar6 = uVar6 | uVar9 >> (uVar12 & 0xff);
    uVar9 = uVar9 << (uVar11 & 0xff);
  }
LAB_00015990:
  if ((int)uVar8 <= (int)uVar10) {
    return CONCAT44(uVar6 + (uVar10 - uVar8) * 0x100000 | param_2,uVar9);
  }
  uVar11 = ~(uVar10 - uVar8);
  if (0x1e < (int)uVar11) {
    return CONCAT44(uVar5,uVar6 >> (uVar11 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar11 - 0x13 == 0 || (int)(uVar11 - 0x1f) < -0xc) {
    uVar11 = uVar11 + 1;
    return CONCAT44(param_2 | uVar6 >> (uVar11 & 0xff),
                    uVar9 >> (uVar11 & 0xff) | uVar6 << (0x20 - uVar11 & 0xff));
  }
  uVar11 = 0xc - (uVar11 - 0x13);
  return CONCAT44(uVar5,uVar9 >> (0x20 - uVar11 & 0xff) | uVar6 << (uVar11 & 0xff)) &
         0x80000000ffffffff;
}


// ==== __floatunsidf @ 00015aa4

ulonglong __floatunsidf(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint in_r12;
  bool bVar6;
  bool bVar7;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = 0;
  iVar4 = LZCOUNT(param_1);
  uVar5 = iVar4 + 0x15;
  bVar7 = SBORROW4(uVar5,0x20);
  uVar2 = iVar4 - 0xb;
  bVar6 = uVar2 == 0;
  uVar3 = uVar2;
  if (uVar5 < 0x20) {
    bVar7 = SCARRY4(uVar2,0xc);
    uVar3 = iVar4 + 1;
    bVar6 = uVar3 == 0;
    if (!bVar6 && -0xd < (int)uVar2) {
      uVar1 = param_1 << uVar5;
      param_1 = param_1 >> (0xc - uVar3 & 0xff);
      goto LAB_00015990;
    }
    uVar2 = uVar5;
  }
  if (bVar6 || (int)uVar3 < 0 != bVar7) {
    in_r12 = 0x20 - uVar2;
  }
  param_1 = param_1 << (uVar2 & 0xff);
  if (bVar6 || (int)uVar3 < 0 != bVar7) {
    param_1 = param_1 | 0U >> (in_r12 & 0xff);
    uVar1 = 0 << (uVar2 & 0xff);
  }
LAB_00015990:
  if (uVar5 < 0x433) {
    return CONCAT44(param_1 + (0x432 - uVar5) * 0x100000,uVar1);
  }
  uVar2 = ~(0x432 - uVar5);
  if (0x1e < (int)uVar2) {
    return (ulonglong)(param_1 >> (uVar2 - 0x1f & 0xff));
  }
  if (uVar2 - 0x13 == 0 || (int)(uVar2 - 0x1f) < -0xc) {
    uVar2 = uVar2 + 1;
    return CONCAT44(param_1 >> (uVar2 & 0xff),
                    uVar1 >> (uVar2 & 0xff) | param_1 << (0x20 - uVar2 & 0xff));
  }
  uVar2 = 0xc - (uVar2 - 0x13);
  return (ulonglong)(uVar1 >> (0x20 - uVar2 & 0xff) | param_1 << (uVar2 & 0xff));
}


// ==== __aeabi_i2d @ 00015ac8

ulonglong __aeabi_i2d(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint in_r12;
  bool bVar8;
  bool bVar9;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar7 = param_1 & 0x80000000;
  uVar2 = param_1;
  if ((int)uVar7 < 0) {
    uVar2 = -param_1;
  }
  uVar1 = 0;
  iVar5 = LZCOUNT(uVar2);
  uVar6 = iVar5 + 0x15;
  bVar9 = SBORROW4(uVar6,0x20);
  uVar3 = iVar5 - 0xb;
  bVar8 = uVar3 == 0;
  uVar4 = uVar3;
  if (uVar6 < 0x20) {
    bVar9 = SCARRY4(uVar3,0xc);
    uVar4 = iVar5 + 1;
    bVar8 = uVar4 == 0;
    if (!bVar8 && -0xd < (int)uVar3) {
      uVar1 = uVar2 << uVar6;
      uVar2 = uVar2 >> (0xc - uVar4 & 0xff);
      goto LAB_00015990;
    }
    uVar3 = uVar6;
  }
  if (bVar8 || (int)uVar4 < 0 != bVar9) {
    in_r12 = 0x20 - uVar3;
  }
  uVar2 = uVar2 << (uVar3 & 0xff);
  if (bVar8 || (int)uVar4 < 0 != bVar9) {
    uVar2 = uVar2 | 0U >> (in_r12 & 0xff);
    uVar1 = 0 << (uVar3 & 0xff);
  }
LAB_00015990:
  if (uVar6 < 0x433) {
    return CONCAT44(uVar2 + (0x432 - uVar6) * 0x100000 | uVar7,uVar1);
  }
  uVar3 = ~(0x432 - uVar6);
  if (0x1e < (int)uVar3) {
    return CONCAT44(param_1,uVar2 >> (uVar3 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar3 - 0x13 == 0 || (int)(uVar3 - 0x1f) < -0xc) {
    uVar3 = uVar3 + 1;
    return CONCAT44(uVar7 | uVar2 >> (uVar3 & 0xff),
                    uVar1 >> (uVar3 & 0xff) | uVar2 << (0x20 - uVar3 & 0xff));
  }
  uVar7 = 0xc - (uVar3 - 0x13);
  return CONCAT44(param_1,uVar1 >> (0x20 - uVar7 & 0xff) | uVar2 << (uVar7 & 0xff)) &
         0x80000000ffffffff;
}


// ==== __aeabi_f2d @ 00015af0

ulonglong __aeabi_f2d(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint in_r12;
  bool bVar9;
  bool bVar10;
  
  uVar2 = param_1 << 1;
  bVar9 = uVar2 == 0;
  uVar8 = param_1 & 0x80000000;
  uVar4 = (uint)((int)uVar2 >> 3) >> 1;
  uVar1 = uVar8 | uVar4;
  param_1 = param_1 << 0x1d;
  if (!bVar9) {
    param_4 = uVar2 & 0xff000000;
    bVar9 = param_4 == 0;
  }
  if (!bVar9) {
    bVar9 = param_4 == 0xff000000;
  }
  if (!bVar9) {
    return CONCAT44(uVar1,param_1) ^ 0x3800000000000000;
  }
  if (uVar2 == 0 || param_4 == 0xff000000) {
    return CONCAT44(uVar1,param_1);
  }
  uVar2 = param_1;
  uVar3 = uVar4;
  if (uVar4 == 0) {
    uVar2 = 0;
    uVar3 = param_1;
  }
  iVar6 = LZCOUNT(uVar3);
  if (uVar4 == 0) {
    iVar6 = iVar6 + 0x20;
  }
  uVar7 = iVar6 - 0xb;
  bVar10 = SBORROW4(uVar7,0x20);
  uVar4 = iVar6 - 0x2b;
  bVar9 = uVar4 == 0;
  uVar5 = uVar4;
  if ((int)uVar7 < 0x20) {
    bVar10 = SCARRY4(uVar4,0xc);
    uVar5 = iVar6 - 0x1f;
    bVar9 = uVar5 == 0;
    if (!bVar9 && -0xd < (int)uVar4) {
      uVar2 = uVar3 << (uVar7 & 0xff);
      uVar3 = uVar3 >> (0xc - uVar5 & 0xff);
      goto LAB_00015990;
    }
    uVar4 = uVar7;
  }
  if (bVar9 || (int)uVar5 < 0 != bVar10) {
    in_r12 = 0x20 - uVar4;
  }
  uVar3 = uVar3 << (uVar4 & 0xff);
  if (bVar9 || (int)uVar5 < 0 != bVar10) {
    uVar3 = uVar3 | uVar2 >> (in_r12 & 0xff);
    uVar2 = uVar2 << (uVar4 & 0xff);
  }
LAB_00015990:
  if ((int)uVar7 < 0x381) {
    return CONCAT44(uVar3 + (0x380 - uVar7) * 0x100000 | uVar8,uVar2);
  }
  uVar4 = ~(0x380 - uVar7);
  if (0x1e < (int)uVar4) {
    return CONCAT44(uVar1,uVar3 >> (uVar4 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar4 - 0x13 == 0 || (int)(uVar4 - 0x1f) < -0xc) {
    uVar4 = uVar4 + 1;
    return CONCAT44(uVar8 | uVar3 >> (uVar4 & 0xff),
                    uVar2 >> (uVar4 & 0xff) | uVar3 << (0x20 - uVar4 & 0xff));
  }
  uVar8 = 0xc - (uVar4 - 0x13);
  return CONCAT44(uVar1,uVar2 >> (0x20 - uVar8 & 0xff) | uVar3 << (uVar8 & 0xff)) &
         0x80000000ffffffff;
}


// ==== __floatundidf @ 00015b30

ulonglong __floatundidf(uint param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  
  if (param_1 == 0 && param_2 == 0) {
    return CONCAT44(param_2,param_1);
  }
  iVar10 = 0x432;
  uVar9 = 0;
  if (param_2 >> 0x16 != 0) {
    iVar10 = 3;
    if (param_2 >> 0x19 != 0) {
      iVar10 = 6;
    }
    if (param_2 >> 0x1c != 0) {
      iVar10 = iVar10 + 3;
    }
    iVar10 = iVar10 - ((int)param_2 >> 0x1f);
    uVar9 = param_1 << (0x20U - iVar10 & 0xff);
    param_1 = param_1 >> iVar10 | param_2 << (0x20U - iVar10 & 0xff);
    param_2 = param_2 >> iVar10;
    iVar10 = iVar10 + 0x432;
  }
  if (0xfffff < param_2) {
    if (0x1fffff < param_2) {
      bVar1 = (byte)param_2;
      param_2 = param_2 >> 1;
      bVar2 = (byte)param_1;
      param_1 = (uint)(bVar1 & 1) << 0x1f | param_1 >> 1;
      uVar9 = (uint)(bVar2 & 1) << 0x1f | uVar9 >> 1;
      iVar10 = iVar10 + 1;
      if (0xffbfffff < (uint)(iVar10 * 0x200000)) {
        return 0x7ff0000000000000;
      }
    }
LAB_00015910:
    bVar11 = 0x7fffffff < uVar9;
    if (uVar9 == 0x80000000) {
      bVar11 = (bool)((byte)param_1 & 1);
    }
    return CONCAT44(param_2 + iVar10 * 0x100000 + (uint)CARRY4(param_1,(uint)bVar11),
                    param_1 + bVar11);
  }
  bVar1 = (byte)(uVar9 >> 0x1f);
  uVar9 = uVar9 << 1;
  uVar3 = param_1 * 2;
  bVar11 = CARRY4(param_1,param_1);
  param_1 = param_1 * 2 + (uint)bVar1;
  param_2 = param_2 * 2 + (uint)(bVar11 || CARRY4(uVar3,(uint)bVar1));
  iVar10 = iVar10 + -1;
  if ((param_2 & 0x100000) != 0) goto LAB_00015910;
  uVar3 = param_1;
  uVar4 = param_2;
  if (param_2 == 0) {
    uVar3 = 0;
    uVar4 = param_1;
  }
  iVar7 = LZCOUNT(uVar4);
  if (param_2 == 0) {
    iVar7 = iVar7 + 0x20;
  }
  uVar8 = iVar7 - 0xb;
  bVar12 = SBORROW4(uVar8,0x20);
  uVar5 = iVar7 - 0x2b;
  bVar11 = uVar5 == 0;
  uVar6 = uVar5;
  if ((int)uVar8 < 0x20) {
    bVar12 = SCARRY4(uVar5,0xc);
    uVar6 = iVar7 - 0x1f;
    bVar11 = uVar6 == 0;
    if (!bVar11 && -0xd < (int)uVar5) {
      uVar3 = uVar4 << (uVar8 & 0xff);
      uVar4 = uVar4 >> (0xc - uVar6 & 0xff);
      goto LAB_00015990;
    }
    uVar5 = uVar8;
  }
  if (bVar11 || (int)uVar6 < 0 != bVar12) {
    uVar9 = 0x20 - uVar5;
  }
  uVar4 = uVar4 << (uVar5 & 0xff);
  if (bVar11 || (int)uVar6 < 0 != bVar12) {
    uVar4 = uVar4 | uVar3 >> (uVar9 & 0xff);
    uVar3 = uVar3 << (uVar5 & 0xff);
  }
LAB_00015990:
  if ((int)uVar8 <= iVar10) {
    return CONCAT44(uVar4 + (iVar10 - uVar8) * 0x100000,uVar3);
  }
  uVar9 = ~(iVar10 - uVar8);
  if (0x1e < (int)uVar9) {
    return (ulonglong)(uVar4 >> (uVar9 - 0x1f & 0xff));
  }
  if (uVar9 - 0x13 == 0 || (int)(uVar9 - 0x1f) < -0xc) {
    uVar9 = uVar9 + 1;
    return CONCAT44(uVar4 >> (uVar9 & 0xff),uVar3 >> (uVar9 & 0xff) | uVar4 << (0x20 - uVar9 & 0xff)
                   );
  }
  uVar9 = 0xc - (uVar9 - 0x13);
  return (ulonglong)(uVar3 >> (0x20 - uVar9 & 0xff) | uVar4 << (uVar9 & 0xff));
}


// ==== __aeabi_l2d @ 00015b44

ulonglong __aeabi_l2d(uint param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  
  if (param_1 == 0 && param_2 == 0) {
    return CONCAT44(param_2,param_1);
  }
  uVar10 = param_2 & 0x80000000;
  uVar4 = param_2;
  if ((int)uVar10 < 0) {
    bVar12 = param_1 != 0;
    param_1 = -param_1;
    uVar4 = -(param_2 + bVar12);
  }
  iVar9 = 0x432;
  uVar11 = 0;
  if (uVar4 >> 0x16 != 0) {
    iVar9 = 3;
    if (uVar4 >> 0x19 != 0) {
      iVar9 = 6;
    }
    if (uVar4 >> 0x1c != 0) {
      iVar9 = iVar9 + 3;
    }
    iVar9 = iVar9 - ((int)uVar4 >> 0x1f);
    uVar11 = param_1 << (0x20U - iVar9 & 0xff);
    param_1 = param_1 >> iVar9 | uVar4 << (0x20U - iVar9 & 0xff);
    uVar4 = uVar4 >> iVar9;
    iVar9 = iVar9 + 0x432;
  }
  if (0xfffff < uVar4) {
    if (0x1fffff < uVar4) {
      bVar1 = (byte)uVar4;
      uVar4 = uVar4 >> 1;
      bVar2 = (byte)param_1;
      param_1 = (uint)(bVar1 & 1) << 0x1f | param_1 >> 1;
      uVar11 = (uint)(bVar2 & 1) << 0x1f | uVar11 >> 1;
      iVar9 = iVar9 + 1;
      if (0xffbfffff < (uint)(iVar9 * 0x200000)) {
        return (ulonglong)(uVar10 | 0x7ff00000) << 0x20;
      }
    }
LAB_00015910:
    bVar12 = 0x7fffffff < uVar11;
    if (uVar11 == 0x80000000) {
      bVar12 = (bool)((byte)param_1 & 1);
    }
    return CONCAT44(uVar4 + iVar9 * 0x100000 + (uint)CARRY4(param_1,(uint)bVar12) | uVar10,
                    param_1 + bVar12);
  }
  bVar1 = (byte)(uVar11 >> 0x1f);
  uVar11 = uVar11 << 1;
  uVar3 = param_1 * 2;
  bVar12 = CARRY4(param_1,param_1);
  param_1 = param_1 * 2 + (uint)bVar1;
  uVar4 = uVar4 * 2 + (uint)(bVar12 || CARRY4(uVar3,(uint)bVar1));
  iVar9 = iVar9 + -1;
  if ((uVar4 & 0x100000) != 0) goto LAB_00015910;
  uVar3 = param_1;
  uVar5 = uVar4;
  if (uVar4 == 0) {
    uVar3 = 0;
    uVar5 = param_1;
  }
  iVar7 = LZCOUNT(uVar5);
  if (uVar4 == 0) {
    iVar7 = iVar7 + 0x20;
  }
  uVar8 = iVar7 - 0xb;
  bVar13 = SBORROW4(uVar8,0x20);
  uVar4 = iVar7 - 0x2b;
  bVar12 = uVar4 == 0;
  uVar6 = uVar4;
  if ((int)uVar8 < 0x20) {
    bVar13 = SCARRY4(uVar4,0xc);
    uVar6 = iVar7 - 0x1f;
    bVar12 = uVar6 == 0;
    if (!bVar12 && -0xd < (int)uVar4) {
      uVar3 = uVar5 << (uVar8 & 0xff);
      uVar5 = uVar5 >> (0xc - uVar6 & 0xff);
      goto LAB_00015990;
    }
    uVar4 = uVar8;
  }
  if (bVar12 || (int)uVar6 < 0 != bVar13) {
    uVar11 = 0x20 - uVar4;
  }
  uVar5 = uVar5 << (uVar4 & 0xff);
  if (bVar12 || (int)uVar6 < 0 != bVar13) {
    uVar5 = uVar5 | uVar3 >> (uVar11 & 0xff);
    uVar3 = uVar3 << (uVar4 & 0xff);
  }
LAB_00015990:
  if ((int)uVar8 <= iVar9) {
    return CONCAT44(uVar5 + (iVar9 - uVar8) * 0x100000 | uVar10,uVar3);
  }
  uVar4 = ~(iVar9 - uVar8);
  if (0x1e < (int)uVar4) {
    return CONCAT44(param_2,uVar5 >> (uVar4 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  if (uVar4 - 0x13 == 0 || (int)(uVar4 - 0x1f) < -0xc) {
    uVar4 = uVar4 + 1;
    return CONCAT44(uVar10 | uVar5 >> (uVar4 & 0xff),
                    uVar3 >> (uVar4 & 0xff) | uVar5 << (0x20 - uVar4 & 0xff));
  }
  uVar4 = 0xc - (uVar4 - 0x13);
  return CONCAT44(param_2,uVar3 >> (0x20 - uVar4 & 0xff) | uVar5 << (uVar4 & 0xff)) &
         0x80000000ffffffff;
}


// ==== __muldf3 @ 00015ba4

ulonglong __muldf3(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  byte bVar3;
  uint uVar4;
  uint extraout_r2;
  uint extraout_r3;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint unaff_r5;
  uint uVar8;
  uint uVar9;
  uint extraout_r12;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  ulonglong uVar14;
  
  uVar14 = CONCAT44(param_2,param_1);
  uVar9 = 0x7ff;
  uVar5 = param_2 >> 0x14 & 0x7ff;
  bVar11 = uVar5 == 0;
  if (!bVar11) {
    unaff_r5 = param_4 >> 0x14 & 0x7ff;
    bVar11 = unaff_r5 == 0;
  }
  if (!bVar11) {
    bVar11 = uVar5 == 0x7ff;
  }
  if (!bVar11) {
    bVar11 = unaff_r5 == 0x7ff;
  }
  if (bVar11) {
    uVar14 = FUN_00015d84();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    uVar9 = extraout_r12;
  }
  uVar4 = (uint)(uVar14 >> 0x20);
  uVar8 = (uint)uVar14;
  iVar6 = uVar5 + unaff_r5;
  uVar5 = uVar4 ^ param_4;
  uVar4 = uVar4 & ~(uVar9 << 0x15);
  param_4 = param_4 & ~(uVar9 << 0x15);
  bVar11 = (uVar4 & 0xfffff) == 0;
  bVar12 = uVar8 == 0 && bVar11;
  if (uVar8 != 0 || !bVar11) {
    bVar12 = param_3 == 0 && (param_4 & 0xfffff) == 0;
  }
  uVar4 = uVar4 | 0x100000;
  param_4 = param_4 | 0x100000;
  if (bVar12) {
    uVar8 = uVar8 | param_3;
    param_4 = (uVar5 & 0x80000000 | uVar4) ^ param_4;
    uVar5 = uVar9 >> 1;
    bVar12 = SBORROW4(iVar6,uVar5);
    uVar7 = iVar6 - uVar5;
    bVar11 = uVar7 == 0;
    uVar4 = uVar7;
    if (!bVar11 && (int)uVar5 <= iVar6) {
      bVar12 = SBORROW4(uVar9,uVar7);
      uVar4 = uVar9 - uVar7;
      bVar11 = uVar9 == uVar7;
    }
    if (!bVar11 && (int)uVar4 < 0 == bVar12) {
      return CONCAT44(param_4 | uVar7 * 0x100000,uVar8);
    }
    param_4 = param_4 | 0x100000;
    uVar9 = 0;
    bVar12 = SBORROW4(uVar7,1);
    uVar7 = uVar7 - 1;
    bVar11 = uVar7 == 0;
    uVar5 = uVar7;
  }
  else {
    uVar2 = (ulonglong)param_3 * (uVar14 & 0xffffffff);
    uVar14 = (ulonglong)param_4 * (uVar14 & 0xffffffff) +
             (ulonglong)param_3 * (ulonglong)uVar4 + (uVar2 >> 0x20);
    uVar10 = (uint)uVar14;
    lVar1 = (ulonglong)param_4 * (ulonglong)uVar4 + (uVar14 >> 0x20);
    uVar9 = (uint)lVar1;
    uVar8 = (uint)((ulonglong)lVar1 >> 0x20);
    if ((int)uVar2 != 0) {
      uVar10 = uVar10 | 1;
    }
    uVar7 = (iVar6 + -0xff) - ((uVar8 < 0x200) + 0x300);
    if (uVar8 < 0x200) {
      bVar3 = (byte)(uVar10 >> 0x1f);
      uVar10 = uVar10 << 1;
      lVar1 = CONCAT44(uVar8 * 2 + (uint)(CARRY4(uVar9,uVar9) || CARRY4(uVar9 * 2,(uint)bVar3)),
                       uVar9 * 2 + (uint)bVar3);
    }
    param_4 = uVar5 & 0x80000000 | (int)((ulonglong)lVar1 >> 0x20) << 0xb | (uint)lVar1 >> 0x15;
    uVar8 = (uint)lVar1 << 0xb | uVar10 >> 0x15;
    uVar9 = uVar10 * 0x800;
    bVar13 = 0xfc < uVar7;
    bVar12 = SBORROW4(uVar7,0xfd);
    uVar4 = uVar7 - 0xfd;
    bVar11 = uVar4 == 0;
    uVar5 = uVar4;
    if (bVar13 && !bVar11) {
      bVar13 = 0x6ff < uVar4;
      bVar12 = SBORROW4(uVar4,0x700);
      uVar5 = uVar7 - 0x7fd;
      bVar11 = uVar4 == 0x700;
    }
    if (!bVar13 || bVar11) {
      bVar11 = 0x7fffffff < uVar9;
      if (uVar9 == 0x80000000) {
        bVar11 = (bool)((byte)(uVar10 >> 0x15) & 1);
      }
      return CONCAT44(param_4 + uVar7 * 0x100000 + (uint)CARRY4(uVar8,(uint)bVar11),uVar8 + bVar11);
    }
  }
  if (!bVar11 && (int)uVar5 < 0 == bVar12) {
    return (ulonglong)(param_4 & 0x80000000 | 0x7ff00000) << 0x20;
  }
  if ((int)uVar7 < -0x35) {
    return (ulonglong)(param_4 & 0x80000000) << 0x20;
  }
  uVar5 = -uVar7;
  uVar4 = uVar5 - 0x20;
  if (0x1f < (int)uVar5) {
    uVar7 = uVar8 >> (uVar4 & 0xff) | param_4 << (0x20 - uVar4 & 0xff);
    uVar5 = (param_4 >> (uVar4 & 0xff) & ~((param_4 & 0x80000000) >> (uVar4 & 0xff))) -
            ((int)uVar7 >> 0x1f);
    if ((uVar9 == 0 && uVar8 << (0x20 - uVar4 & 0xff) == 0) && (uVar7 & 0x7fffffff) == 0) {
      uVar5 = uVar5 & ~(uVar7 >> 0x1f);
    }
    return CONCAT44(param_4,uVar5) & 0x80000000ffffffff;
  }
  if (uVar5 - 0x14 == 0 || (int)uVar4 < -0xc) {
    uVar4 = uVar8 << (uVar7 + 0x20 & 0xff);
    uVar8 = uVar8 >> (uVar5 & 0xff) | param_4 << (uVar7 + 0x20 & 0xff);
    uVar7 = uVar8 + -((int)uVar4 >> 0x1f);
    if (uVar9 == 0 && (uVar4 & 0x7fffffff) == 0) {
      uVar7 = uVar7 & ~(uVar4 >> 0x1f);
    }
    return CONCAT44((param_4 & 0x80000000) + ((param_4 & 0x7fffffff) >> (uVar5 & 0xff)) +
                    (uint)CARRY4(uVar8,-((int)uVar4 >> 0x1f)),uVar7);
  }
  uVar4 = 0xc - (uVar5 - 0x14);
  uVar5 = uVar8 << (uVar4 & 0xff);
  uVar8 = uVar8 >> (0x20 - uVar4 & 0xff) | param_4 << (uVar4 & 0xff);
  uVar4 = uVar8 + -((int)uVar5 >> 0x1f);
  if (uVar9 == 0 && (uVar5 & 0x7fffffff) == 0) {
    uVar4 = uVar4 & ~(uVar5 >> 0x1f);
  }
  return CONCAT44((param_4 & 0x80000000) + (uint)CARRY4(uVar8,-((int)uVar5 >> 0x1f)),uVar4);
}


// ==== FUN_00015d84 @ 00015d84

ulonglong FUN_00015d84(int param_1,uint param_2,int param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint unaff_r4;
  uint uVar4;
  uint uVar5;
  uint in_r12;
  bool bVar6;
  
  uVar4 = in_r12 & param_4 >> 0x14;
  if (unaff_r4 == in_r12 || uVar4 == in_r12) {
    bVar1 = (param_2 & 0x7fffffff) == 0;
    bVar6 = param_1 == 0 && bVar1;
    uVar5 = param_4;
    iVar2 = param_3;
    if (param_1 != 0 || !bVar1) {
      bVar6 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
      uVar5 = param_2;
      iVar2 = param_1;
    }
    uVar3 = uVar5;
    if (((bVar6) || ((unaff_r4 == in_r12 && (iVar2 != 0 || (uVar5 & 0xfffff) != 0)))) ||
       ((uVar4 == in_r12 &&
        (iVar2 = param_3, uVar3 = param_4, param_3 != 0 || (param_4 & 0xfffff) != 0)))) {
      return CONCAT44(uVar3,iVar2) | 0x7ff8000000000000;
    }
    return (ulonglong)((uVar5 ^ param_4) & 0x80000000 | 0x7ff00000) << 0x20;
  }
  bVar1 = (param_2 & 0x7fffffff) == 0;
  bVar6 = param_1 == 0 && bVar1;
  if (param_1 != 0 || !bVar1) {
    bVar6 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
  }
  if (bVar6) {
    return (ulonglong)((param_2 ^ param_4) & 0x80000000) << 0x20;
  }
  if (unaff_r4 == 0) {
    uVar5 = param_2 & 0x80000000;
    do {
      iVar2 = param_1 >> 0x1f;
      param_1 = param_1 << 1;
      param_2 = param_2 * 2 - iVar2;
    } while ((param_2 & 0x100000) == 0);
    param_2 = param_2 | uVar5;
    if (uVar4 != 0) {
      return CONCAT44(param_2,param_1);
    }
  }
  do {
    iVar2 = param_3 >> 0x1f;
    param_3 = param_3 << 1;
    param_4 = param_4 * 2 - iVar2;
  } while ((param_4 & 0x100000) == 0);
  return CONCAT44(param_2,param_1);
}


// ==== __divdf3 @ 00015e10

ulonglong __divdf3(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint extraout_r2;
  uint uVar3;
  uint extraout_r3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint unaff_r5;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint extraout_r12;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  undefined8 uVar16;
  
  uVar16 = CONCAT44(param_2,param_1);
  uVar11 = 0x7ff;
  uVar6 = param_2 >> 0x14 & 0x7ff;
  bVar13 = uVar6 == 0;
  if (!bVar13) {
    unaff_r5 = param_4 >> 0x14 & 0x7ff;
    bVar13 = unaff_r5 == 0;
  }
  if (!bVar13) {
    bVar13 = uVar6 == 0x7ff;
  }
  if (!bVar13) {
    bVar13 = unaff_r5 == 0x7ff;
  }
  if (bVar13) {
    uVar16 = FUN_00015fa4();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    uVar11 = extraout_r12;
  }
  uVar8 = (uint)((ulonglong)uVar16 >> 0x20);
  uVar2 = (uint)uVar16;
  iVar7 = uVar6 - unaff_r5;
  if (param_3 == 0 && (param_4 & 0xfffff) == 0) {
    uVar6 = (uVar8 ^ param_4) & 0x80000000 | uVar8 & 0xfffff;
    bVar14 = SCARRY4(iVar7,uVar11 >> 1);
    uVar8 = iVar7 + (uVar11 >> 1);
    bVar13 = (int)uVar8 < 0;
    bVar15 = uVar8 == 0;
    if (!bVar15 && bVar13 == bVar14) {
      bVar14 = SBORROW4(uVar11,uVar8);
      bVar13 = (int)(uVar11 - uVar8) < 0;
      bVar15 = uVar11 == uVar8;
    }
    if (!bVar15 && bVar13 == bVar14) {
      return CONCAT44(uVar6 | uVar8 * 0x100000,uVar2);
    }
    uVar6 = uVar6 | 0x100000;
    uVar4 = 0;
    bVar15 = SBORROW4(uVar8,1);
    uVar8 = uVar8 - 1;
    bVar13 = uVar8 == 0;
    uVar11 = uVar8;
  }
  else {
    uVar4 = (param_4 & 0xfffff) << 8 | 0x10000000 | param_3 >> 0x18;
    uVar11 = param_3 << 8;
    uVar9 = (uVar8 & 0xfffff) << 8 | 0x10000000 | uVar2 >> 0x18;
    uVar2 = uVar2 * 0x100;
    uVar6 = (uVar8 ^ param_4) & 0x80000000;
    bVar13 = uVar4 <= uVar9;
    if (uVar9 == uVar4) {
      bVar13 = uVar11 <= uVar2;
    }
    iVar7 = iVar7 + (uint)bVar13;
    uVar8 = iVar7 + 0x3fd;
    if (!bVar13) {
      uVar4 = uVar4 >> 1;
      uVar11 = (uint)((byte)(param_3 >> 0x18) & 1) << 0x1f | (param_3 & 0xffffff) << 7;
    }
    uVar10 = uVar2 - uVar11;
    uVar9 = uVar9 - (uVar4 + (uVar2 < uVar11));
    uVar5 = uVar4 >> 1;
    uVar3 = (uint)((byte)uVar4 & 1) << 0x1f | uVar11 >> 1;
    uVar2 = 0x100000;
    uVar11 = 0x80000;
    while( true ) {
      bVar13 = uVar3 <= uVar10;
      if (uVar5 < uVar9 || uVar9 - uVar5 < (uint)bVar13) {
        uVar10 = uVar10 - uVar3;
        uVar2 = uVar2 | uVar11;
        uVar9 = uVar9 - (uVar5 + !bVar13);
      }
      uVar4 = uVar5 >> 1;
      uVar3 = (uint)((byte)uVar5 & 1) << 0x1f | uVar3 >> 1;
      bVar13 = uVar3 <= uVar10;
      if (uVar4 < uVar9 || uVar9 - uVar4 < (uint)bVar13) {
        uVar10 = uVar10 - uVar3;
        uVar2 = uVar2 | uVar11 >> 1;
        uVar9 = uVar9 - (uVar4 + !bVar13);
      }
      uVar12 = uVar5 >> 2;
      uVar1 = (uint)((byte)uVar4 & 1) << 0x1f | uVar3 >> 1;
      bVar13 = uVar1 <= uVar10;
      if (uVar12 < uVar9 || uVar9 - uVar12 < (uint)bVar13) {
        uVar10 = uVar10 - uVar1;
        uVar2 = uVar2 | uVar11 >> 2;
        uVar9 = uVar9 - (uVar12 + !bVar13);
      }
      uVar5 = uVar5 >> 3;
      uVar3 = (uint)((byte)uVar12 & 1) << 0x1f | uVar1 >> 1;
      bVar13 = uVar3 <= uVar10;
      if (uVar5 < uVar9 || uVar9 - uVar5 < (uint)bVar13) {
        uVar10 = uVar10 - uVar3;
        uVar2 = uVar2 | uVar11 >> 3;
        uVar9 = uVar9 - (uVar5 + !bVar13);
      }
      uVar4 = uVar9 | uVar10;
      if (uVar4 == 0) break;
      uVar9 = uVar9 << 4 | uVar10 >> 0x1c;
      uVar10 = uVar10 << 4;
      uVar5 = uVar5 << 3 | uVar3 >> 0x1d;
      uVar3 = (uVar1 >> 1) << 3;
      uVar11 = uVar11 >> 4;
      if (uVar11 == 0) {
        if ((uVar6 & 0x100000) != 0) goto LAB_00015f50;
        uVar6 = uVar6 | uVar2;
        uVar2 = 0;
        uVar11 = 0x80000000;
      }
    }
    if ((uVar6 & 0x100000) == 0) {
      uVar6 = uVar6 | uVar2;
      uVar2 = 0;
    }
LAB_00015f50:
    bVar14 = 0xfc < uVar8;
    bVar15 = SBORROW4(uVar8,0xfd);
    uVar12 = iVar7 + 0x300;
    bVar13 = uVar12 == 0;
    uVar11 = uVar12;
    if (bVar14 && !bVar13) {
      bVar14 = 0x6ff < uVar12;
      bVar15 = SBORROW4(uVar12,0x700);
      uVar11 = iVar7 - 0x400;
      bVar13 = uVar12 == 0x700;
    }
    if (!bVar14 || bVar13) {
      bVar13 = uVar5 <= uVar9;
      if (uVar9 == uVar5) {
        bVar13 = uVar3 <= uVar10;
      }
      if (uVar9 == uVar5 && uVar10 == uVar3) {
        bVar13 = (bool)((byte)uVar2 & 1);
      }
      return CONCAT44(uVar6 + uVar8 * 0x100000 + (uint)CARRY4(uVar2,(uint)bVar13),uVar2 + bVar13);
    }
  }
  if (!bVar13 && (int)uVar11 < 0 == bVar15) {
    return (ulonglong)(uVar6 & 0x80000000 | 0x7ff00000) << 0x20;
  }
  if ((int)uVar8 < -0x35) {
    return (ulonglong)(uVar6 & 0x80000000) << 0x20;
  }
  uVar11 = -uVar8;
  uVar9 = uVar11 - 0x20;
  if (0x1f < (int)uVar11) {
    uVar8 = uVar2 >> (uVar9 & 0xff) | uVar6 << (0x20 - uVar9 & 0xff);
    uVar11 = (uVar6 >> (uVar9 & 0xff) & ~((uVar6 & 0x80000000) >> (uVar9 & 0xff))) -
             ((int)uVar8 >> 0x1f);
    if ((uVar4 == 0 && uVar2 << (0x20 - uVar9 & 0xff) == 0) && (uVar8 & 0x7fffffff) == 0) {
      uVar11 = uVar11 & ~(uVar8 >> 0x1f);
    }
    return CONCAT44(uVar6,uVar11) & 0x80000000ffffffff;
  }
  if (uVar11 - 0x14 == 0 || (int)uVar9 < -0xc) {
    uVar9 = uVar2 << (uVar8 + 0x20 & 0xff);
    uVar2 = uVar2 >> (uVar11 & 0xff) | uVar6 << (uVar8 + 0x20 & 0xff);
    uVar8 = uVar2 + -((int)uVar9 >> 0x1f);
    if (uVar4 == 0 && (uVar9 & 0x7fffffff) == 0) {
      uVar8 = uVar8 & ~(uVar9 >> 0x1f);
    }
    return CONCAT44((uVar6 & 0x80000000) + ((uVar6 & 0x7fffffff) >> (uVar11 & 0xff)) +
                    (uint)CARRY4(uVar2,-((int)uVar9 >> 0x1f)),uVar8);
  }
  uVar8 = 0xc - (uVar11 - 0x14);
  uVar11 = uVar2 << (uVar8 & 0xff);
  uVar2 = uVar2 >> (0x20 - uVar8 & 0xff) | uVar6 << (uVar8 & 0xff);
  uVar8 = uVar2 + -((int)uVar11 >> 0x1f);
  if (uVar4 == 0 && (uVar11 & 0x7fffffff) == 0) {
    uVar8 = uVar8 & ~(uVar11 >> 0x1f);
  }
  return CONCAT44((uVar6 & 0x80000000) + (uint)CARRY4(uVar2,-((int)uVar11 >> 0x1f)),uVar8);
}


// ==== FUN_00015fa4 @ 00015fa4

ulonglong FUN_00015fa4(int param_1,uint param_2,int param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint unaff_r4;
  uint uVar3;
  uint uVar4;
  uint in_r12;
  bool bVar5;
  
  uVar3 = in_r12 & param_4 >> 0x14;
  if (unaff_r4 != in_r12 || uVar3 != in_r12) {
    if (unaff_r4 == in_r12) {
      if (param_1 == 0 && (param_2 & 0xfffff) == 0) {
        if (uVar3 != in_r12) {
LAB_00015dec:
          return (ulonglong)((param_2 ^ param_4) & 0x80000000 | 0x7ff00000) << 0x20;
        }
        param_1 = param_3;
        param_2 = param_4;
      }
    }
    else if (uVar3 == in_r12) {
      if (param_3 == 0 && (param_4 & 0xfffff) == 0) {
LAB_00015da0:
        return (ulonglong)((param_2 ^ param_4) & 0x80000000) << 0x20;
      }
      param_1 = param_3;
      param_2 = param_4;
    }
    else {
      bVar1 = (param_2 & 0x7fffffff) == 0;
      bVar5 = param_1 == 0 && bVar1;
      if (param_1 != 0 || !bVar1) {
        bVar5 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
      }
      if (!bVar5) {
        if (unaff_r4 == 0) {
          uVar4 = param_2 & 0x80000000;
          do {
            iVar2 = param_1 >> 0x1f;
            param_1 = param_1 << 1;
            param_2 = param_2 * 2 - iVar2;
          } while ((param_2 & 0x100000) == 0);
          param_2 = param_2 | uVar4;
          if (uVar3 != 0) {
            return CONCAT44(param_2,param_1);
          }
        }
        do {
          iVar2 = param_3 >> 0x1f;
          param_3 = param_3 << 1;
          param_4 = param_4 * 2 - iVar2;
        } while ((param_4 & 0x100000) == 0);
        return CONCAT44(param_2,param_1);
      }
      if (param_1 != 0 || (param_2 & 0x7fffffff) != 0) goto LAB_00015dec;
      if (param_3 != 0 || (param_4 & 0x7fffffff) != 0) goto LAB_00015da0;
    }
  }
  return CONCAT44(param_2,param_1) | 0x7ff8000000000000;
}


// ==== __aeabi_frsub @ 00016014

void __aeabi_frsub(uint param_1)

{
  __addsf3(param_1 ^ 0x80000000);
  return;
}


// ==== __aeabi_fsub @ 0001601c

uint __aeabi_fsub(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  uVar5 = param_2 ^ 0x80000000;
  uVar4 = param_1 << 1;
  bVar9 = uVar4 == 0;
  if (!bVar9) {
    param_4 = param_2 << 1;
    bVar9 = param_4 == 0;
  }
  if (!bVar9) {
    bVar9 = uVar4 == param_4;
  }
  iVar1 = (int)uVar4 >> 0x18;
  if (!bVar9) {
    bVar9 = iVar1 == -1;
  }
  if (!bVar9) {
    bVar9 = (int)param_4 >> 0x18 == -1;
  }
  if (bVar9) {
    iVar2 = (int)(param_2 << 1) >> 0x18;
    if (iVar1 == -1 || iVar2 == -1) {
      uVar4 = uVar5;
      if (iVar1 == -1) {
        uVar4 = param_1;
      }
      if (iVar1 != -1 || iVar2 != -1) {
        uVar5 = uVar4;
      }
      if (((uVar4 & 0x7fffff) != 0 || (uVar5 & 0x7fffff) != 0) || uVar4 != uVar5) {
        uVar4 = uVar4 | 0x400000;
      }
      return uVar4;
    }
    if (((param_1 ^ param_2) & 0x7fffffff) != 0) {
      if (uVar4 == 0) {
        param_1 = uVar5;
      }
      return param_1;
    }
    if (param_1 != uVar5) {
      return 0;
    }
    if ((uVar4 & 0xff000000) == 0) {
      uVar4 = param_1 << 1;
      if (SUB41(param_1 >> 0x1f,0)) {
        uVar4 = uVar4 | 0x80000000;
      }
      return uVar4;
    }
    if (uVar4 < 0xfe000000) {
      return param_1 + 0x800000;
    }
    param_1 = param_1 & 0x80000000;
LAB_00016180:
    return param_1 | 0x7f800000;
  }
  uVar4 = (param_1 & 0x7fffffff) >> 0x17;
  param_4 = param_4 >> 0x18;
  uVar8 = param_4 - uVar4;
  uVar6 = uVar5;
  uVar7 = uVar4;
  if (uVar8 != 0 && uVar4 <= param_4) {
    uVar7 = uVar4 + uVar8;
    uVar6 = param_1;
    param_1 = uVar5;
  }
  if (param_4 < uVar4) {
    uVar8 = -uVar8;
  }
  if (0x19 < uVar8) {
    return param_1;
  }
  uVar4 = param_1 & 0xffffff | 0x800000;
  if ((param_1 & 0x80000000) != 0) {
    uVar4 = -uVar4;
  }
  uVar5 = uVar6 & 0xffffff | 0x800000;
  if ((uVar6 & 0x80000000) != 0) {
    uVar5 = -uVar5;
  }
  if (uVar7 == uVar8) {
    uVar5 = uVar5 ^ 0x800000;
    if (uVar7 == 0) {
      uVar4 = uVar4 ^ 0x800000;
      uVar7 = 1;
    }
    else {
      uVar8 = uVar8 - 1;
    }
  }
  uVar4 = uVar4 + ((int)uVar5 >> (uVar8 & 0xff));
  uVar5 = uVar5 << (0x20 - uVar8 & 0xff);
  param_1 = uVar4 & 0x80000000;
  if ((int)uVar4 < 0) {
    bVar9 = uVar5 != 0;
    uVar5 = -uVar5;
    uVar4 = -(uVar4 + bVar9);
  }
  if (uVar4 < 0x800000) {
    iVar1 = (int)uVar5 >> 0x1f;
    uVar5 = uVar5 << 1;
    uVar4 = uVar4 * 2 - iVar1;
    uVar8 = uVar7 - 2;
    if ((uVar4 & 0x800000) == 0) {
      uVar5 = LZCOUNT(uVar4) - 8;
      uVar4 = uVar4 << (uVar5 & 0xff);
      if ((int)uVar8 < (int)uVar5) {
        uVar4 = uVar4 >> (-(uVar8 - uVar5) & 0xff);
      }
      else {
        uVar4 = uVar4 + (uVar8 - uVar5) * 0x800000;
      }
      return uVar4 | param_1;
    }
  }
  else {
    uVar8 = uVar7 - 1;
    if (0xffffff < uVar4) {
      bVar3 = (byte)uVar4;
      uVar4 = uVar4 >> 1;
      uVar5 = (uint)(bVar3 & 1) << 0x1f | uVar5 >> 1;
      uVar8 = uVar7;
      if (0xfd < uVar7) goto LAB_00016180;
    }
  }
  uVar4 = uVar4 + uVar8 * 0x800000 + (uint)(0x7fffffff < uVar5);
  if (uVar5 == 0x80000000) {
    uVar4 = uVar4 & 0xfffffffe;
  }
  return uVar4 | param_1;
}


// ==== __addsf3 @ 00016020

uint __addsf3(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  uVar4 = param_1 << 1;
  bVar9 = uVar4 == 0;
  if (!bVar9) {
    param_4 = param_2 << 1;
    bVar9 = param_4 == 0;
  }
  if (!bVar9) {
    bVar9 = uVar4 == param_4;
  }
  iVar1 = (int)uVar4 >> 0x18;
  if (!bVar9) {
    bVar9 = iVar1 == -1;
  }
  if (!bVar9) {
    bVar9 = (int)param_4 >> 0x18 == -1;
  }
  if (bVar9) {
    iVar2 = (int)(param_2 << 1) >> 0x18;
    if (iVar1 == -1 || iVar2 == -1) {
      uVar4 = param_2;
      if (iVar1 == -1) {
        uVar4 = param_1;
      }
      if (iVar1 != -1 || iVar2 != -1) {
        param_2 = uVar4;
      }
      if (((uVar4 & 0x7fffff) != 0 || (param_2 & 0x7fffff) != 0) || uVar4 != param_2) {
        uVar4 = uVar4 | 0x400000;
      }
      return uVar4;
    }
    if (((param_1 ^ param_2) & 0x7fffffff) != 0) {
      if (uVar4 == 0) {
        param_1 = param_2;
      }
      return param_1;
    }
    if (param_1 != param_2) {
      return 0;
    }
    if ((uVar4 & 0xff000000) == 0) {
      uVar4 = param_1 << 1;
      if (SUB41(param_1 >> 0x1f,0)) {
        uVar4 = uVar4 | 0x80000000;
      }
      return uVar4;
    }
    if (uVar4 < 0xfe000000) {
      return param_1 + 0x800000;
    }
    param_1 = param_1 & 0x80000000;
LAB_00016180:
    return param_1 | 0x7f800000;
  }
  uVar4 = (param_1 & 0x7fffffff) >> 0x17;
  param_4 = param_4 >> 0x18;
  uVar8 = param_4 - uVar4;
  uVar5 = param_2;
  uVar7 = uVar4;
  if (uVar8 != 0 && uVar4 <= param_4) {
    uVar7 = uVar4 + uVar8;
    uVar5 = param_1;
    param_1 = param_2;
  }
  if (param_4 < uVar4) {
    uVar8 = -uVar8;
  }
  if (0x19 < uVar8) {
    return param_1;
  }
  uVar4 = param_1 & 0xffffff | 0x800000;
  if ((param_1 & 0x80000000) != 0) {
    uVar4 = -uVar4;
  }
  uVar6 = uVar5 & 0xffffff | 0x800000;
  if ((uVar5 & 0x80000000) != 0) {
    uVar6 = -uVar6;
  }
  if (uVar7 == uVar8) {
    uVar6 = uVar6 ^ 0x800000;
    if (uVar7 == 0) {
      uVar4 = uVar4 ^ 0x800000;
      uVar7 = 1;
    }
    else {
      uVar8 = uVar8 - 1;
    }
  }
  uVar4 = uVar4 + ((int)uVar6 >> (uVar8 & 0xff));
  uVar6 = uVar6 << (0x20 - uVar8 & 0xff);
  param_1 = uVar4 & 0x80000000;
  if ((int)uVar4 < 0) {
    bVar9 = uVar6 != 0;
    uVar6 = -uVar6;
    uVar4 = -(uVar4 + bVar9);
  }
  if (uVar4 < 0x800000) {
    iVar1 = (int)uVar6 >> 0x1f;
    uVar6 = uVar6 << 1;
    uVar4 = uVar4 * 2 - iVar1;
    uVar8 = uVar7 - 2;
    if ((uVar4 & 0x800000) == 0) {
      uVar7 = LZCOUNT(uVar4) - 8;
      uVar4 = uVar4 << (uVar7 & 0xff);
      if ((int)uVar8 < (int)uVar7) {
        uVar4 = uVar4 >> (-(uVar8 - uVar7) & 0xff);
      }
      else {
        uVar4 = uVar4 + (uVar8 - uVar7) * 0x800000;
      }
      return uVar4 | param_1;
    }
  }
  else {
    uVar8 = uVar7 - 1;
    if (0xffffff < uVar4) {
      bVar3 = (byte)uVar4;
      uVar4 = uVar4 >> 1;
      uVar6 = (uint)(bVar3 & 1) << 0x1f | uVar6 >> 1;
      uVar8 = uVar7;
      if (0xfd < uVar7) goto LAB_00016180;
    }
  }
  uVar4 = uVar4 + uVar8 * 0x800000 + (uint)(0x7fffffff < uVar6);
  if (uVar6 == 0x80000000) {
    uVar4 = uVar4 & 0xfffffffe;
  }
  return uVar4 | param_1;
}


// ==== __floatunsisf @ 000161b0

uint __floatunsisf(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = LZCOUNT(param_1);
  uVar2 = uVar1 - 8;
  iVar3 = uVar2 * -0x800000 + 0x4a800000;
  if (uVar1 < 8) {
    uVar2 = param_1 << uVar1 + 0x18;
    uVar1 = (iVar3 + (param_1 >> (0x20 - (uVar1 + 0x18) & 0xff))) - ((int)uVar2 >> 0x1f);
    if ((uVar2 & 0x7fffffff) == 0) {
      uVar1 = uVar1 & ~(uVar2 >> 0x1f);
    }
    return uVar1;
  }
  uVar1 = 0 << (uVar2 & 0xff);
  uVar2 = iVar3 + (param_1 << (uVar2 & 0xff)) + (0U >> (0x20 - uVar2 & 0xff)) +
          (uint)(0x7fffffff < uVar1);
  if (uVar1 == 0x80000000) {
    uVar2 = uVar2 & 0xfffffffe;
  }
  return uVar2;
}


// ==== __floatsisf @ 000161b8

uint __floatsisf(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = param_1 & 0x80000000;
  if ((int)uVar3 < 0) {
    param_1 = -param_1;
  }
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = LZCOUNT(param_1);
  uVar2 = uVar1 - 8;
  iVar4 = ((uVar3 | 0x4b000000) - 0x800000) + uVar2 * -0x800000;
  if (uVar1 < 8) {
    uVar3 = param_1 << uVar1 + 0x18;
    uVar1 = (iVar4 + (param_1 >> (0x20 - (uVar1 + 0x18) & 0xff))) - ((int)uVar3 >> 0x1f);
    if ((uVar3 & 0x7fffffff) == 0) {
      uVar1 = uVar1 & ~(uVar3 >> 0x1f);
    }
    return uVar1;
  }
  uVar3 = 0 << (uVar2 & 0xff);
  uVar1 = iVar4 + (param_1 << (uVar2 & 0xff)) + (0U >> (0x20 - uVar2 & 0xff)) +
          (uint)(0x7fffffff < uVar3);
  if (uVar3 == 0x80000000) {
    uVar1 = uVar1 & 0xfffffffe;
  }
  return uVar1;
}


// ==== __aeabi_ul2f @ 000161d8

uint __aeabi_ul2f(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if (param_1 == 0 && param_2 == 0) {
    return param_1;
  }
  uVar1 = param_1;
  uVar2 = param_2;
  if (param_2 == 0) {
    uVar1 = 0;
    uVar2 = param_1;
  }
  iVar5 = 0x5b000000;
  if (param_2 == 0) {
    iVar5 = 0x4b000000;
  }
  uVar3 = LZCOUNT(uVar2);
  uVar4 = uVar3 - 8;
  iVar5 = iVar5 + -0x800000 + uVar4 * -0x800000;
  if (uVar3 < 8) {
    uVar4 = uVar2 << uVar3 + 0x18;
    uVar2 = (iVar5 + (uVar2 >> (0x20 - (uVar3 + 0x18) & 0xff))) - ((int)uVar4 >> 0x1f);
    if (uVar1 == 0 && (uVar4 & 0x7fffffff) == 0) {
      uVar2 = uVar2 & ~(uVar4 >> 0x1f);
    }
    return uVar2;
  }
  uVar3 = uVar1 << (uVar4 & 0xff);
  uVar2 = iVar5 + (uVar2 << (uVar4 & 0xff)) + (uVar1 >> (0x20 - uVar4 & 0xff)) +
          (uint)(0x7fffffff < uVar3);
  if (uVar3 == 0x80000000) {
    uVar2 = uVar2 & 0xfffffffe;
  }
  return uVar2;
}


// ==== __aeabi_l2f @ 000161e8

uint __aeabi_l2f(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  
  if (param_1 == 0 && param_2 == 0) {
    return param_1;
  }
  uVar5 = param_2 & 0x80000000;
  if ((int)uVar5 < 0) {
    bVar7 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(param_2 + bVar7);
  }
  uVar1 = param_1;
  uVar2 = param_2;
  if (param_2 == 0) {
    uVar1 = 0;
    uVar2 = param_1;
  }
  uVar5 = uVar5 | 0x5b000000;
  if (param_2 == 0) {
    uVar5 = uVar5 + 0xf0000000;
  }
  uVar3 = LZCOUNT(uVar2);
  uVar4 = uVar3 - 8;
  iVar6 = (uVar5 - 0x800000) + uVar4 * -0x800000;
  if (uVar3 < 8) {
    uVar5 = uVar2 << uVar3 + 0x18;
    uVar2 = (iVar6 + (uVar2 >> (0x20 - (uVar3 + 0x18) & 0xff))) - ((int)uVar5 >> 0x1f);
    if (uVar1 == 0 && (uVar5 & 0x7fffffff) == 0) {
      uVar2 = uVar2 & ~(uVar5 >> 0x1f);
    }
    return uVar2;
  }
  uVar5 = uVar1 << (uVar4 & 0xff);
  uVar2 = iVar6 + (uVar2 << (uVar4 & 0xff)) + (uVar1 >> (0x20 - uVar4 & 0xff)) +
          (uint)(0x7fffffff < uVar5);
  if (uVar5 == 0x80000000) {
    uVar2 = uVar2 & 0xfffffffe;
  }
  return uVar2;
}


// ==== __aeabi_fmul @ 00016264

uint __aeabi_fmul(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  
  uVar4 = param_1 >> 0x17 & 0xff;
  bVar10 = uVar4 == 0;
  if (!bVar10) {
    param_4 = param_2 >> 0x17 & 0xff;
    bVar10 = param_4 == 0;
  }
  if (!bVar10) {
    bVar10 = uVar4 == 0xff;
  }
  if (!bVar10) {
    bVar10 = param_4 == 0xff;
  }
  if (bVar10) {
    param_4 = param_2 >> 0x17 & 0xff;
    if (uVar4 == 0xff || param_4 == 0xff) {
      uVar3 = param_2;
      if (param_1 != 0 && param_1 != 0x80000000) {
        uVar3 = param_1;
      }
      uVar6 = uVar3;
      if (((((param_1 == 0 || param_1 == 0x80000000) || param_2 == 0) || param_2 == 0x80000000) ||
          ((uVar4 == 0xff && ((uVar3 & 0x7fffff) != 0)))) ||
         ((param_4 == 0xff && (uVar6 = param_2, (param_2 & 0x7fffff) != 0)))) {
        return uVar6 | 0x7fc00000;
      }
      uVar3 = uVar3 ^ param_2;
      goto LAB_000163e0;
    }
    if ((param_1 & 0x7fffffff) == 0 || (param_2 & 0x7fffffff) == 0) {
      return (param_1 ^ param_2) & 0x80000000;
    }
    bVar10 = uVar4 == 0;
    uVar3 = param_1 & 0x80000000;
    while( true ) {
      if (bVar10) {
        param_1 = param_1 << 1;
        bVar10 = (param_1 & 0x800000) == 0;
      }
      if (!bVar10) break;
      uVar4 = uVar4 - 1;
    }
    param_1 = param_1 | uVar3;
    bVar10 = param_4 == 0;
    uVar3 = param_2 & 0x80000000;
    while( true ) {
      if (bVar10) {
        param_2 = param_2 << 1;
        bVar10 = (param_2 & 0x800000) == 0;
      }
      if (!bVar10) break;
      param_4 = param_4 - 1;
    }
    param_2 = param_2 | uVar3;
  }
  iVar5 = uVar4 + param_4;
  uVar4 = param_1 ^ param_2;
  bVar10 = param_1 << 9 == 0;
  if (!bVar10) {
    param_2 = param_2 << 9;
    bVar10 = param_2 == 0;
  }
  if (bVar10) {
    if (param_1 << 9 == 0) {
      param_2 = param_2 << 9;
    }
    uVar3 = uVar4 & 0x80000000 | param_1 & 0x7fffff | param_2 >> 9;
    bVar11 = SBORROW4(iVar5,0x7f);
    iVar7 = iVar5 + -0x7f;
    bVar10 = iVar7 == 0;
    iVar8 = iVar7;
    if (!bVar10 && 0x7e < iVar5) {
      bVar11 = SBORROW4(0xff,iVar7);
      iVar8 = -iVar7 + 0xff;
      bVar10 = -iVar7 == -0xff;
    }
    if (!bVar10 && iVar8 < 0 == bVar11) {
      return uVar3 | iVar7 * 0x800000;
    }
    uVar3 = uVar3 | 0x800000;
    uVar9 = 0;
    bVar11 = SBORROW4(iVar7,1);
    uVar6 = iVar5 - 0x80;
    bVar10 = uVar6 == 0;
    uVar4 = uVar6;
  }
  else {
    lVar2 = (ulonglong)(param_2 >> 5 | 0x8000000) *
            (ulonglong)((param_1 & 0x7fffff) << 4 | 0x8000000);
    bVar10 = (uint)((ulonglong)lVar2 >> 0x20) < 0x800000;
    if (bVar10) {
      lVar2 = lVar2 * 2;
    }
    uVar9 = (uint)lVar2;
    uVar3 = uVar4 & 0x80000000 | (uint)((ulonglong)lVar2 >> 0x20);
    uVar6 = iVar5 - (bVar10 + 0x7f);
    bVar11 = SBORROW4(uVar6,0xfd);
    bVar10 = uVar6 == 0xfd;
    uVar4 = uVar6 - 0xfd;
    if (uVar6 < 0xfe) {
      uVar4 = uVar3 + uVar6 * 0x800000 + (uint)(0x7fffffff < uVar9);
      if (uVar9 == 0x80000000) {
        uVar4 = uVar4 & 0xfffffffe;
      }
      return uVar4;
    }
  }
  if (bVar10 || (int)uVar4 < 0 != bVar11) {
    if ((int)uVar6 < -0x18) {
      return uVar3 & 0x80000000;
    }
    uVar1 = (uVar3 << 1) >> (-uVar6 & 0xff);
    uVar4 = uVar3 << (uVar6 + 0x20 & 0xff);
    uVar3 = (uVar3 & 0x80000000 | uVar1 >> 1) + (uint)((byte)uVar1 & 1);
    if (uVar9 == 0 && (uVar4 & 0x7fffffff) == 0) {
      uVar3 = uVar3 & ~(uVar4 >> 0x1f);
    }
    return uVar3;
  }
LAB_000163e0:
  return uVar3 & 0x80000000 | 0x7f800000;
}


// ==== __aeabi_fdiv @ 000163fc

uint __aeabi_fdiv(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  
  uVar2 = param_1 >> 0x17 & 0xff;
  bVar8 = uVar2 == 0;
  if (!bVar8) {
    param_4 = param_2 >> 0x17 & 0xff;
    bVar8 = param_4 == 0;
  }
  if (!bVar8) {
    bVar8 = uVar2 == 0xff;
  }
  if (!bVar8) {
    bVar8 = param_4 == 0xff;
  }
  if (bVar8) {
    param_4 = param_2 >> 0x17 & 0xff;
    if (uVar2 == 0xff) {
      if ((param_1 & 0x7fffff) != 0) {
LAB_000163f0:
        return param_1 | 0x7fc00000;
      }
      if (param_4 == 0xff) {
        param_1 = param_2;
        goto LAB_000163f0;
      }
    }
    else {
      if (param_4 == 0xff) {
        if ((param_2 & 0x7fffff) == 0) {
LAB_00016394:
          return (param_1 ^ param_2) & 0x80000000;
        }
        param_1 = param_2;
        goto LAB_000163f0;
      }
      if ((param_1 & 0x7fffffff) != 0 && (param_2 & 0x7fffffff) != 0) {
        bVar8 = uVar2 == 0;
        uVar7 = param_1 & 0x80000000;
        while( true ) {
          if (bVar8) {
            param_1 = param_1 << 1;
            bVar8 = (param_1 & 0x800000) == 0;
          }
          if (!bVar8) break;
          uVar2 = uVar2 - 1;
        }
        param_1 = param_1 | uVar7;
        bVar8 = param_4 == 0;
        uVar7 = param_2 & 0x80000000;
        while( true ) {
          if (bVar8) {
            param_2 = param_2 << 1;
            bVar8 = (param_2 & 0x800000) == 0;
          }
          if (!bVar8) break;
          param_4 = param_4 - 1;
        }
        param_2 = param_2 | uVar7;
        goto LAB_00016414;
      }
      if ((param_1 & 0x7fffffff) == 0) {
        if ((param_2 & 0x7fffffff) != 0) goto LAB_00016394;
        goto LAB_000163f0;
      }
    }
    param_1 = param_1 ^ param_2;
  }
  else {
LAB_00016414:
    iVar3 = uVar2 - param_4;
    if ((param_2 & 0x7fffff) == 0) {
      param_1 = (param_1 ^ param_2) & 0x80000000 | param_1 & 0x7fffff;
      bVar9 = SCARRY4(iVar3,0x7f);
      iVar5 = iVar3 + 0x7f;
      bVar8 = iVar5 == 0;
      iVar6 = iVar5;
      if (!bVar8 && -0x80 < iVar3) {
        bVar9 = SBORROW4(0xff,iVar5);
        iVar6 = -iVar5 + 0xff;
        bVar8 = -iVar5 == -0xff;
      }
      if (!bVar8 && iVar6 < 0 == bVar9) {
        return param_1 | iVar5 * 0x800000;
      }
      param_1 = param_1 | 0x800000;
      uVar2 = 0;
      bVar9 = SBORROW4(iVar5,1);
      uVar4 = iVar3 + 0x7e;
      bVar8 = uVar4 == 0;
      uVar7 = uVar4;
    }
    else {
      uVar1 = (param_2 & 0x7fffff) << 5 | 0x10000000;
      uVar2 = (param_1 & 0x7fffff) << 5 | 0x10000000;
      param_1 = (param_1 ^ param_2) & 0x80000000;
      bVar8 = uVar1 <= uVar2;
      if (!bVar8) {
        uVar2 = uVar2 << 1;
      }
      uVar4 = iVar3 + 0x7d + (uint)bVar8;
      uVar7 = 0x800000;
      do {
        if (uVar1 <= uVar2) {
          uVar2 = uVar2 - uVar1;
          param_1 = param_1 | uVar7;
        }
        if (uVar1 >> 1 <= uVar2) {
          uVar2 = uVar2 - (uVar1 >> 1);
          param_1 = param_1 | uVar7 >> 1;
        }
        if (uVar1 >> 2 <= uVar2) {
          uVar2 = uVar2 - (uVar1 >> 2);
          param_1 = param_1 | uVar7 >> 2;
        }
        if (uVar1 >> 3 <= uVar2) {
          uVar2 = uVar2 - (uVar1 >> 3);
          param_1 = param_1 | uVar7 >> 3;
        }
        uVar2 = uVar2 * 0x10;
        bVar8 = uVar2 == 0;
        if (!bVar8) {
          uVar7 = uVar7 >> 4;
          bVar8 = uVar7 == 0;
        }
      } while (!bVar8);
      bVar9 = SBORROW4(uVar4,0xfd);
      bVar8 = uVar4 == 0xfd;
      uVar7 = uVar4 - 0xfd;
      if (uVar4 < 0xfe) {
        uVar7 = param_1 + uVar4 * 0x800000 + (uint)(uVar1 <= uVar2);
        if (uVar2 == uVar1) {
          uVar7 = uVar7 & 0xfffffffe;
        }
        return uVar7;
      }
    }
    if (bVar8 || (int)uVar7 < 0 != bVar9) {
      if ((int)uVar4 < -0x18) {
        return param_1 & 0x80000000;
      }
      uVar1 = (param_1 << 1) >> (-uVar4 & 0xff);
      uVar7 = param_1 << (uVar4 + 0x20 & 0xff);
      uVar4 = (param_1 & 0x80000000 | uVar1 >> 1) + (uint)((byte)uVar1 & 1);
      if (uVar2 == 0 && (uVar7 & 0x7fffffff) == 0) {
        uVar4 = uVar4 & ~(uVar7 >> 0x1f);
      }
      return uVar4;
    }
  }
  return param_1 & 0x80000000 | 0x7f800000;
}


// ==== _fini @ 0001655c

void _fini(void)

{
  return;
}


// ==== strcpy @ 00029000

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcpy(char *__dest,char *__src)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== printf @ 00029004

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ai_get_nr_attr @ 00029008

/* WARNING: Control flow encountered bad instruction data */

void ak_ai_get_nr_attr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ai_set_gain @ 0002900c

/* WARNING: Control flow encountered bad instruction data */

void ak_ai_set_gain(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== DumpFileOpen @ 00029010

/* WARNING: Control flow encountered bad instruction data */

void DumpFileOpen(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== recv @ 00029014

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t recv(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== pthread_create @ 00029018

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ao_get_params @ 0002901c

/* WARNING: Control flow encountered bad instruction data */

void ak_ao_get_params(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== snprintf @ 00029020

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_thread_mutex_init @ 00029024

/* WARNING: Control flow encountered bad instruction data */

void ak_thread_mutex_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ai_save_file @ 00029028

/* WARNING: Control flow encountered bad instruction data */

void ak_ai_save_file(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_mem_free @ 0002902c

/* WARNING: Control flow encountered bad instruction data */

void ak_mem_free(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_thread_mutex_unlock @ 00029030

/* WARNING: Control flow encountered bad instruction data */

void ak_thread_mutex_unlock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ai_get_gain @ 00029034

/* WARNING: Control flow encountered bad instruction data */

void ak_ai_get_gain(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_timer_stop @ 00029038

/* WARNING: Control flow encountered bad instruction data */

void ak_timer_stop(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ao_set_gain @ 0002903c

/* WARNING: Control flow encountered bad instruction data */

void ak_ao_set_gain(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== memcpy @ 00029040

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== perror @ 00029044

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void perror(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_adec_print_runtime_status @ 00029048

/* WARNING: Control flow encountered bad instruction data */

void ak_adec_print_runtime_status(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== __cxa_finalize @ 0002904c

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== sem_destroy @ 00029050

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_destroy(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== system @ 00029054

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int system(char *__command)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== remove @ 00029058

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int remove(char *__filename)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== sem_wait @ 0002905c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_wait(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_thread_get_tid @ 00029060

/* WARNING: Control flow encountered bad instruction data */

void ak_thread_get_tid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== statfs @ 00029064

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int statfs(char *__file,statfs *__buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== sem_post @ 00029068

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_post(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ai_get_version @ 0002906c

/* WARNING: Control flow encountered bad instruction data */

void ak_ai_get_version(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_timer_create @ 00029070

/* WARNING: Control flow encountered bad instruction data */

void ak_timer_create(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ao_set_eq_attr @ 00029074

/* WARNING: Control flow encountered bad instruction data */

void ak_ao_set_eq_attr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_get_os_timestamp @ 00029078

/* WARNING: Control flow encountered bad instruction data */

void ak_get_os_timestamp(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== socket @ 0002907c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int socket(int __domain,int __type,int __protocol)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== readdir @ 00029080

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

dirent * readdir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_thread_create @ 00029084

/* WARNING: Control flow encountered bad instruction data */

void ak_thread_create(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ai_get_aslc_attr @ 00029088

/* WARNING: Control flow encountered bad instruction data */

void ak_ai_get_aslc_attr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_aenc_print_runtime_status @ 0002908c

/* WARNING: Control flow encountered bad instruction data */

void ak_aenc_print_runtime_status(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_timer_destroy @ 00029090

/* WARNING: Control flow encountered bad instruction data */

void ak_timer_destroy(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== pthread_detach @ 00029094

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_detach(pthread_t __th)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== send @ 00029098

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ssize_t send(int __fd,void *__buf,size_t __n,int __flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_timer_start @ 0002909c

/* WARNING: Control flow encountered bad instruction data */

void ak_timer_start(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== accept @ 000290a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int accept(int __fd,sockaddr *__addr,socklen_t *__addr_len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ai_set_eq_attr @ 000290a4

/* WARNING: Control flow encountered bad instruction data */

void ak_ai_set_eq_attr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ai_set_aslc_attr @ 000290a8

/* WARNING: Control flow encountered bad instruction data */

void ak_ai_set_aslc_attr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== calloc @ 000290b0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * calloc(size_t __nmemb,size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ai_set_aec_attr @ 000290b4

/* WARNING: Control flow encountered bad instruction data */

void ak_ai_set_aec_attr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== bind @ 000290b8

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int bind(int __fd,sockaddr *__addr,socklen_t __len)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ai_get_params @ 000290bc

/* WARNING: Control flow encountered bad instruction data */

void ak_ai_get_params(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ao_set_nr_attr @ 000290c0

/* WARNING: Control flow encountered bad instruction data */

void ak_ao_set_nr_attr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== __deregister_frame_info @ 000290c4

/* WARNING: Control flow encountered bad instruction data */

void __deregister_frame_info(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ai_set_nr_attr @ 000290c8

/* WARNING: Control flow encountered bad instruction data */

void ak_ai_set_nr_attr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== setsockopt @ 000290cc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setsockopt(int __fd,int __level,int __optname,void *__optval,socklen_t __optlen)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== _ITM_registerTMCloneTable @ 000290d0

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_timer_init @ 000290d4

/* WARNING: Control flow encountered bad instruction data */

void ak_timer_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_thread_mutex_lock @ 000290d8

/* WARNING: Control flow encountered bad instruction data */

void ak_thread_mutex_lock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== sem_init @ 000290dc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== strstr @ 000290e0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strstr(char *__haystack,char *__needle)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_date_to_string @ 000290e4

/* WARNING: Control flow encountered bad instruction data */

void ak_date_to_string(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ai_print_runtime_status @ 000290e8

/* WARNING: Control flow encountered bad instruction data */

void ak_ai_print_runtime_status(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_sleep_ms @ 000290ec

/* WARNING: Control flow encountered bad instruction data */

void ak_sleep_ms(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_get_localdate @ 000290f0

/* WARNING: Control flow encountered bad instruction data */

void ak_get_localdate(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== strncpy @ 000290f4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncpy(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== DumpFileCloseAll @ 000290f8

/* WARNING: Control flow encountered bad instruction data */

void DumpFileCloseAll(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_timer_restart @ 000290fc

/* WARNING: Control flow encountered bad instruction data */

void ak_timer_restart(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== listen @ 00029100

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int listen(int __fd,int __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_aenc_get_version @ 00029104

/* WARNING: Control flow encountered bad instruction data */

void ak_aenc_get_version(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== strncat @ 00029108

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strncat(char *__dest,char *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ai_get_eq_attr @ 0002910c

/* WARNING: Control flow encountered bad instruction data */

void ak_ai_get_eq_attr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_adec_get_codec_info @ 00029110

/* WARNING: Control flow encountered bad instruction data */

void ak_adec_get_codec_info(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== fread @ 00029114

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== _ITM_deregisterTMCloneTable @ 00029118

/* WARNING: Control flow encountered bad instruction data */

void _ITM_deregisterTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_print @ 0002911c

/* WARNING: Control flow encountered bad instruction data */

void ak_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== fopen @ 00029120

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== memset @ 00029124

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== fclose @ 00029128

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== opendir @ 0002912c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DIR * opendir(char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ao_get_aslc_attr @ 00029130

/* WARNING: Control flow encountered bad instruction data */

void ak_ao_get_aslc_attr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== strcmp @ 00029134

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== shutdown @ 00029138

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int shutdown(int __fd,int __how)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ao_set_aslc_attr @ 0002913c

/* WARNING: Control flow encountered bad instruction data */

void ak_ao_set_aslc_attr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== sprintf @ 00029140

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ao_get_nr_attr @ 00029144

/* WARNING: Control flow encountered bad instruction data */

void ak_ao_get_nr_attr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ai_set_agc_attr @ 00029148

/* WARNING: Control flow encountered bad instruction data */

void ak_ai_set_agc_attr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== VqeSetDumpCallback @ 0002914c

/* WARNING: Control flow encountered bad instruction data */

void VqeSetDumpCallback(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ao_save_file @ 00029150

/* WARNING: Control flow encountered bad instruction data */

void ak_ao_save_file(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ai_get_aec_attr @ 00029154

/* WARNING: Control flow encountered bad instruction data */

void ak_ai_get_aec_attr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ao_get_eq_attr @ 00029158

/* WARNING: Control flow encountered bad instruction data */

void ak_ao_get_eq_attr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== stat @ 0002915c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int stat(char *__file,stat *__buf)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ai_save_aec_dump_file @ 00029160

/* WARNING: Control flow encountered bad instruction data */

void ak_ai_save_aec_dump_file(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ao_get_version @ 00029164

/* WARNING: Control flow encountered bad instruction data */

void ak_ao_get_version(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_mem_alloc_ @ 00029168

/* WARNING: Control flow encountered bad instruction data */

void ak_mem_alloc_(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== access @ 0002916c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int access(char *__name,int __type)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ao_get_filter_info @ 00029170

/* WARNING: Control flow encountered bad instruction data */

void ak_ao_get_filter_info(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_thread_detach @ 00029174

/* WARNING: Control flow encountered bad instruction data */

void ak_thread_detach(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== VqeEnableDump @ 00029178

/* WARNING: Control flow encountered bad instruction data */

void VqeEnableDump(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_thread_exit @ 0002917c

/* WARNING: Control flow encountered bad instruction data */

void ak_thread_exit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_debug_info @ 00029180

/* WARNING: Control flow encountered bad instruction data */

void ak_debug_info(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ai_get_handle_id @ 00029184

/* WARNING: Control flow encountered bad instruction data */

void ak_ai_get_handle_id(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ao_get_handle_id @ 00029188

/* WARNING: Control flow encountered bad instruction data */

void ak_ao_get_handle_id(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== strlen @ 0002918c

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

size_t strlen(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_adec_get_version @ 00029190

/* WARNING: Control flow encountered bad instruction data */

void ak_adec_get_version(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ai_get_agc_attr @ 00029194

/* WARNING: Control flow encountered bad instruction data */

void ak_ai_get_agc_attr(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== closedir @ 00029198

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int closedir(DIR *__dirp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ao_get_gain @ 0002919c

/* WARNING: Control flow encountered bad instruction data */

void ak_ao_get_gain(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_thread_set_name @ 000291a0

/* WARNING: Control flow encountered bad instruction data */

void ak_thread_set_name(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== _Jv_RegisterClasses @ 000291a4

/* WARNING: Control flow encountered bad instruction data */

void _Jv_RegisterClasses(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_ao_print_runtime_status @ 000291a8

/* WARNING: Control flow encountered bad instruction data */

void ak_ao_print_runtime_status(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== pthread_join @ 000291ac

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== __register_frame_info @ 000291b0

/* WARNING: Control flow encountered bad instruction data */

void __register_frame_info(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== close @ 000291b4

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int close(int __fd)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== ak_thread_mutex_destroy @ 000291b8

/* WARNING: Control flow encountered bad instruction data */

void ak_thread_mutex_destroy(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== free @ 000291bc

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


