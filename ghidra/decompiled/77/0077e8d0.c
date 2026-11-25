
void __thiscall CSimpleTexture_BuildBackdrop(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 local_2c [10];
  
  if (param_2 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  puVar1 = local_2c;
  iVar4 = 4;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  pcVar2 = (char *)FrameScript_BackdropDword1c();
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_00882748;
  }
  if (*pcVar2 != '\0') {
    iVar4 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
    if (iVar4 == 0) {
      local_2c[9] = 0;
    }
    else {
      local_2c[9] = CSimpleTexture_ConstructFullQuad(param_2,0,1);
    }
    *param_1 = local_2c[9];
    iVar4 = param_2 + 0x24;
    CLayoutFrame_SetPoint(0,iVar4,0,param_1[0x16],-(float)param_1[0x14],0);
    CLayoutFrame_SetPoint(2,iVar4,2,-(float)param_1[0x17],-(float)param_1[0x14],0);
    CLayoutFrame_SetPoint(6,iVar4,6,param_1[0x16],param_1[0x15],0);
    CLayoutFrame_SetPoint(8,iVar4,8,-(float)param_1[0x17],param_1[0x14],0);
    CLayoutFrame_RefreshOrDefer(0);
    puVar3 = (undefined1 *)FrameScript_BackdropDword1c();
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = &DAT_00882748;
    }
    CSimpleTexture_LoadPathOrKeepCc(puVar3,param_1[0x10],DAT_00878cf0,0);
  }
  if ((*(byte *)(param_1 + 0xf) & 1) != 0) {
    iVar4 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = CSimpleTexture_ConstructFullQuad(param_2,1,1);
    }
    param_1[1] = iVar4;
    (**(code **)(*(int *)(iVar4 + 0x24) + 0x14))(param_1[0x12]);
    CLayoutFrame_SetPoint(0,param_2 + 0x24,0,0,-(float)param_1[0x12],0);
    CLayoutFrame_SetPoint(6,param_2 + 0x24,6,0,param_1[0x12],0);
    CLayoutFrame_RefreshOrDefer(0);
    puVar3 = (undefined1 *)FrameScript_BackdropDword1c();
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = &DAT_00882748;
    }
    CSimpleTexture_LoadPathOrKeepCc(puVar3,1,DAT_00878cf0,0);
  }
  if ((*(byte *)(param_1 + 0xf) & 2) != 0) {
    iVar4 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = CSimpleTexture_ConstructFullQuad(param_2,1,1);
    }
    param_1[2] = iVar4;
    (**(code **)(*(int *)(iVar4 + 0x24) + 0x14))(param_1[0x12]);
    CLayoutFrame_SetPoint(2,param_2 + 0x24,2,0,-(float)param_1[0x12],0);
    CLayoutFrame_SetPoint(8,param_2 + 0x24,8,0,param_1[0x12],0);
    CLayoutFrame_RefreshOrDefer(0);
    puVar3 = (undefined1 *)FrameScript_BackdropDword1c();
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = &DAT_00882748;
    }
    CSimpleTexture_LoadPathOrKeepCc(puVar3,1,DAT_00878cf0,0);
  }
  if ((*(byte *)(param_1 + 0xf) & 4) != 0) {
    iVar4 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = CSimpleTexture_ConstructFullQuad(param_2,1,1);
    }
    param_1[3] = iVar4;
    (**(code **)(*(int *)(iVar4 + 0x24) + 0x18))(param_1[0x12]);
    CLayoutFrame_SetPoint(0,param_2 + 0x24,0,param_1[0x12],0,0);
    CLayoutFrame_SetPoint(2,param_2 + 0x24,2,-(float)param_1[0x12],0,0);
    CLayoutFrame_RefreshOrDefer(0);
    puVar3 = (undefined1 *)FrameScript_BackdropDword1c();
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = &DAT_00882748;
    }
    CSimpleTexture_LoadPathOrKeepCc(puVar3,1,DAT_00878cf0,0);
  }
  if ((*(byte *)(param_1 + 0xf) & 8) != 0) {
    iVar4 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = CSimpleTexture_ConstructFullQuad(param_2,1,1);
    }
    param_1[4] = iVar4;
    (**(code **)(*(int *)(iVar4 + 0x24) + 0x18))(param_1[0x12]);
    CLayoutFrame_SetPoint(6,param_2 + 0x24,6,param_1[0x12],0,0);
    CLayoutFrame_SetPoint(8,param_2 + 0x24,8,-(float)param_1[0x12],0,0);
    CLayoutFrame_RefreshOrDefer(0);
    puVar3 = (undefined1 *)FrameScript_BackdropDword1c();
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = &DAT_00882748;
    }
    CSimpleTexture_LoadPathOrKeepCc(puVar3,1,DAT_00878cf0,0);
  }
  if ((*(byte *)(param_1 + 0xf) & 0x10) != 0) {
    iVar4 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = CSimpleTexture_ConstructFullQuad(param_2,1,1);
    }
    param_1[5] = iVar4;
    (**(code **)(*(int *)(iVar4 + 0x24) + 0x14))(param_1[0x12]);
    (**(code **)(*(int *)(iVar4 + 0x24) + 0x18))(param_1[0x12]);
    CLayoutFrame_SetPoint(0,param_2 + 0x24,0,0,0,1);
    local_2c[0] = 0x3f000000;
    local_2c[1] = 0;
    local_2c[2] = 0x3f000000;
    local_2c[3] = 0x3f800000;
    local_2c[4] = 0x3f200000;
    local_2c[5] = 0;
    local_2c[8] = 0x3f200000;
    local_2c[9] = 0x3f800000;
    local_2c[6] = 0x3f200000;
    local_2c[7] = 0x3f800000;
    puVar3 = (undefined1 *)FrameScript_BackdropDword1c();
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = &DAT_00882748;
    }
    CSimpleTexture_LoadPathOrKeepCc(puVar3,0,DAT_00878cf0,0);
    CSimpleTexture_CopyEightToQuad(local_2c);
  }
  if ((*(byte *)(param_1 + 0xf) & 0x20) != 0) {
    iVar4 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = CSimpleTexture_ConstructFullQuad(param_2,1,1);
    }
    param_1[6] = iVar4;
    (**(code **)(*(int *)(iVar4 + 0x24) + 0x14))(param_1[0x12]);
    (**(code **)(*(int *)(iVar4 + 0x24) + 0x18))(param_1[0x12]);
    CLayoutFrame_SetPoint(2,param_2 + 0x24,2,0,0,1);
    local_2c[0] = 0x3f200000;
    local_2c[1] = 0;
    local_2c[2] = 0x3f200000;
    local_2c[3] = 0x3f800000;
    local_2c[4] = 0x3f400000;
    local_2c[5] = 0;
    local_2c[8] = 0x3f400000;
    local_2c[9] = 0x3f800000;
    local_2c[6] = 0x3f400000;
    local_2c[7] = 0x3f800000;
    puVar3 = (undefined1 *)FrameScript_BackdropDword1c();
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = &DAT_00882748;
    }
    CSimpleTexture_LoadPathOrKeepCc(puVar3,0,DAT_00878cf0,0);
    CSimpleTexture_CopyEightToQuad(local_2c);
  }
  if ((*(byte *)(param_1 + 0xf) & 0x40) != 0) {
    iVar4 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = CSimpleTexture_ConstructFullQuad(param_2,1,1);
    }
    param_1[7] = iVar4;
    (**(code **)(*(int *)(iVar4 + 0x24) + 0x14))(param_1[0x12]);
    (**(code **)(*(int *)(iVar4 + 0x24) + 0x18))(param_1[0x12]);
    CLayoutFrame_SetPoint(6,param_2 + 0x24,6,0,0,1);
    local_2c[0] = 0x3f400000;
    local_2c[1] = 0;
    local_2c[2] = 0x3f400000;
    local_2c[3] = 0x3f800000;
    local_2c[4] = 0x3f600000;
    local_2c[5] = 0;
    local_2c[8] = 0x3f600000;
    local_2c[9] = 0x3f800000;
    local_2c[6] = 0x3f600000;
    local_2c[7] = 0x3f800000;
    puVar3 = (undefined1 *)FrameScript_BackdropDword1c();
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = &DAT_00882748;
    }
    CSimpleTexture_LoadPathOrKeepCc(puVar3,0,DAT_00878cf0,0);
    CSimpleTexture_CopyEightToQuad(local_2c);
  }
  if (*(char *)(param_1 + 0xf) < '\0') {
    iVar4 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = CSimpleTexture_ConstructFullQuad(param_2,1,1);
    }
    param_1[8] = iVar4;
    (**(code **)(*(int *)(iVar4 + 0x24) + 0x14))(param_1[0x12]);
    (**(code **)(*(int *)(iVar4 + 0x24) + 0x18))(param_1[0x12]);
    CLayoutFrame_SetPoint(8,param_2 + 0x24,8,0,0,1);
    local_2c[0] = 0x3f600000;
    local_2c[1] = 0;
    local_2c[3] = 0x3f800000;
    local_2c[2] = 0x3f600000;
    local_2c[8] = 0x3f800000;
    local_2c[4] = 0x3f800000;
    local_2c[9] = 0x3f800000;
    local_2c[6] = 0x3f800000;
    local_2c[5] = 0;
    local_2c[7] = 0x3f800000;
    puVar3 = (undefined1 *)FrameScript_BackdropDword1c();
    if (puVar3 == (undefined1 *)0x0) {
      puVar3 = &DAT_00882748;
    }
    CSimpleTexture_LoadPathOrKeepCc(puVar3,0,DAT_00878cf0,0);
    CSimpleTexture_CopyEightToQuad(local_2c);
  }
  return;
}

