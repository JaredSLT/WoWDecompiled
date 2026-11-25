
void __fastcall GameObject_MoTransport_BuildTimedPath(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  int local_2c;
  int local_28;
  uint local_24;
  int iStack_20;
  int local_1c;
  undefined1 *local_18;
  int *local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  local_14 = param_1;
  thunk_GameObject_CreateWmoBranchAt10();
  uVar1 = GameObject_FindTypeDataIndex();
  local_24 = GameObject_C_TemplateDword(uVar1);
  iStack_20 = 0;
  local_c = (float)local_24;
  uVar1 = GameObject_FindTypeDataIndex();
  local_24 = GameObject_C_TemplateDword(uVar1);
  iStack_20 = 0;
  local_10 = (float)local_24;
  uVar1 = GameObject_FindTypeDataIndex();
  iVar2 = GameObject_C_TemplateDword(uVar1);
  param_1[9] = iVar2;
  param_1[0x10] = (int)local_c;
  param_1[8] = (int)&DAT_00c0d6a4;
  param_1[0xe] = (int)local_10;
  param_1[0xf] = 0;
  Crt_chkstk_Probe();
  local_1c = 0;
  local_18 = &stack0xffffffc8;
  Crt_chkstk_Probe();
  PairBuf_SetPtrAndMaybeZero(&stack0xffffffc8,0x400,0);
  uVar5 = *(uint *)(param_1[8] + 4);
  local_8 = 0;
  local_c = -NAN;
  piVar4 = param_1;
  if (uVar5 != 0) {
    iVar2 = DAT_00c0d6a4;
    do {
      if (((int)local_8 < 0) || (iVar3 = iVar2, DAT_00c0d6a8 <= (int)local_8)) {
        iVar3 = 0;
      }
      if (*(int *)(iVar3 + 4) == param_1[9]) {
        uVar5 = 0;
        local_10 = -NAN;
        goto LAB_005f4dd5;
      }
      local_8 = local_8 + 1;
      iVar2 = iVar2 + 0x24;
      piVar4 = local_14;
    } while (local_8 < uVar5);
  }
  goto LAB_005f4ebe;
  while( true ) {
    if (((*(byte *)(iVar3 + 0x1c) & 2) != 0) && (local_1c != 0)) {
      local_28 = *(int *)(iVar3 + 0x20) * 1000;
      local_2c = local_1c;
      Vec8_AppendPair(&local_2c);
    }
    Vec12_AppendTriple(iVar3 + 0x10);
    uVar5 = *(uint *)(iVar3 + 0x1c) & 1;
    local_8 = local_8 + 1;
    iVar3 = Stride24_RecordAtIndex(local_8);
    if ((iVar3 == 0) || (*(int *)(iVar3 + 4) != param_1[9])) break;
LAB_005f4dd5:
    if ((int)local_10 < 0) {
LAB_005f4dfe:
      fVar7 = (float)((int)local_10 + 0x4c);
      iVar2 = (int)local_c + 2;
      local_10 = fVar7;
      local_c = (float)((int)local_c + 1);
      ShipPath_ResizeLegs(iVar2);
      *(undefined4 *)((int)fVar7 + param_1[0xc]) = *(undefined4 *)(iVar3 + 0xc);
      Vec12_SetCountZeroGrown(0);
      Vec8_SetCountZeroGrown(0);
    }
    else if ((*(int *)(iVar3 + 0xc) != *(int *)((int)local_10 + param_1[0xc])) || (uVar5 != 0)) {
      ShipPath_BuildTimedSegments(&local_1c,&local_24,local_c);
      goto LAB_005f4dfe;
    }
  }
  if (local_1c == 0) {
    ShipPath_ResizeLegs(local_c);
    piVar4 = local_14;
  }
  else {
    ShipPath_BuildTimedSegments(&local_1c,&local_24,local_c);
    piVar4 = local_14;
  }
LAB_005f4ebe:
  iVar2 = 0;
  param_1[0xf] = 0;
  local_8 = 0;
  if (param_1[0xb] != 0) {
    do {
      *(int *)(iVar2 + 0x30 + param_1[0xc]) = param_1[0xf];
      iVar3 = param_1[0xc] + iVar2;
      param_1[0xf] = param_1[0xf] + *(int *)(param_1[0xc] + 0x34 + iVar2);
      if (local_24 != 0) {
        piVar4 = (int *)(iStack_20 + 4);
        uVar5 = local_24;
        do {
          param_1[0xf] = param_1[0xf] + *piVar4;
          piVar4 = piVar4 + 2;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      if (*(int *)(iVar3 + 0x40) != 0) {
        iVar6 = 0;
        uVar5 = 0;
        do {
          piVar4 = (int *)(*(int *)(iVar3 + 0x44) + iVar6);
          *piVar4 = *piVar4 + *(int *)(iVar3 + 0x30);
          iVar3 = iVar2 + param_1[0xc];
          uVar5 = uVar5 + 1;
          iVar6 = iVar6 + 0xc;
        } while (uVar5 < *(uint *)(iVar3 + 0x40));
      }
      *(int *)(iVar2 + 0x38 + param_1[0xc]) = param_1[0xf];
      local_8 = local_8 + 1;
      iVar2 = iVar2 + 0x4c;
      piVar4 = local_14;
    } while (local_8 < (uint)param_1[0xb]);
  }
  RetOnly_280();
  RetOnly_279();
  Movement_C_SpliceStrategyNode();
  iVar2 = *piVar4;
  uVar1 = thunk_ServerLink_TruncTickOrTsc(0);
  (**(code **)(iVar2 + 0x74))(uVar1);
  return;
}

