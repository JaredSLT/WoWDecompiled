
undefined4 __thiscall ServerLink_HandleAuthResult(int param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  byte bVar8;
  undefined4 *puVar9;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined1 local_60 [4];
  undefined1 local_5c [4];
  undefined1 local_58 [2];
  undefined1 local_56 [2];
  undefined4 local_54;
  undefined1 local_50 [40];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a [2];
  undefined1 local_18 [2];
  undefined2 local_16;
  undefined1 local_14 [2];
  undefined1 local_12 [2];
  undefined4 local_10;
  int local_c;
  byte local_5;
  
  uVar1 = param_2;
  local_c = param_1;
  cVar2 = Grunt_LinkHasBytesLeft();
  if (cVar2 == '\0') {
    return 0;
  }
  CDataStore_ReadU32_ApplyValues(&local_10);
  TheByteReader(&local_5);
  puVar9 = &local_68;
  for (iVar4 = 0x16; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  if (local_5 == 0) {
    cVar2 = Grunt_LinkHasBytesLeft();
    if (cVar2 == '\0') {
      return 0;
    }
    CDataStore_ReadU32_ApplyValues(&local_68);
    CDataStore_ReadU32_ApplyValues(local_64);
    CDataStore_ReadU32_ApplyValues(local_60);
    CDataStore_ReadU16_WorldPacket(local_58);
    CDataStore_ReadU32_ApplyValues(local_5c);
    TheByteReader(local_56);
    CDataStore_ReadU32(&local_54);
    CDataStore_ReadBytes(local_50,0x28);
    CDataStore_ReadU32_ApplyValues(local_28);
    CDataStore_ReadU32_ApplyValues(local_24);
    CDataStore_ReadU32_ApplyValues(local_20);
    param_2 = param_2 & 0xffffff;
    TheByteReader((int)&param_2 + 3);
    uVar6 = (param_2 >> 0x18) + 1;
    Crt_chkstk_Probe();
    puVar9 = (undefined4 *)&stack0xffffff8c;
    for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar9 = 0;
      puVar9 = (undefined4 *)((int)puVar9 + 1);
    }
    CDataStore_ReadBytes(&stack0xffffff8c,param_2 >> 0x18);
    Crt_sprintf_CntStrlen(&stack0xffffff8c,s__d__d__d__d_0085e7a8,&local_1c,&local_1b,local_1a,local_18);
    CDataStore_ReadU16_WorldPacket(&local_16);
    CDataStore_ReadU16_WorldPacket(local_14);
    TheByteReader(local_12);
    param_1 = local_c;
  }
  if (*(uint *)(uVar1 + 0x10) < *(uint *)(uVar1 + 0x14)) {
    return 1;
  }
  piVar3 = (int *)Lock_FindUnlinkByFieldC(local_10);
  if (piVar3 != (int *)0x0) {
    if (local_5 == 0) {
      RetOnly_428(0x10000,10,s_account_id___d__has_passed_authe_0085e740,local_68,local_54,
                   local_56[0],local_16);
      puVar9 = &local_68;
      bVar8 = 0;
    }
    else {
      if (0xf < local_5) {
        RetOnly_428(0x10000,10,s_Unknown_grunt_result__d_0085e724,local_5);
        local_5 = 0xff;
      }
      puVar9 = (undefined4 *)0x0;
      bVar8 = local_5;
    }
    (**(code **)(**(int **)(param_1 + 0x108) + 0x14))(piVar3[5],bVar8,puVar9);
    iVar4 = *piVar3;
    if (iVar4 != 0) {
      uVar1 = piVar3[1];
      if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
        piVar7 = (int *)((int)piVar3 + (uVar1 - *(int *)(iVar4 + 4)));
      }
      else {
        piVar7 = (int *)(uVar1 & 0xfffffffe);
      }
      *piVar7 = iVar4;
      *(int *)(*piVar3 + 4) = piVar3[1];
      *piVar3 = 0;
      piVar3[1] = 0;
    }
    SMem3_FreeLockedAlways1(piVar3,s_delete_0082e1f8,0xffffffff,0);
  }
  return 2;
}

