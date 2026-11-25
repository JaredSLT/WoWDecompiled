
void __thiscall ConnObj_ResetWakeStoreDc100000(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  SSync_LockedInc();
  *param_1 = 1;
  param_1[0x2d] = 0;
  param_1[0x2f] = 0;
  param_1[0x37] = 100000;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[2] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x46) = 0;
  param_1[0x47] = 0xffffffff;
  TheOneByteWake_SetField10(0);
  param_1[0x18] = param_3;
  param_1[5] = param_2;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[6] = 0;
  puVar3 = param_1 + 0x10;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  uVar1 = Tick500_ReturnCachedOrRefresh();
  param_1[0x14] = uVar1;
  uVar1 = Tick500_ReturnCachedOrRefresh();
  param_1[0x15] = uVar1;
  param_1[0x16] = 0;
  *(undefined2 *)(param_1 + 0x17) = 0;
  param_1[0x1c] = 0;
  param_1[0x19] = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  param_1[0x1b] = 0xffffffff;
  puVar3 = param_1 + 0x1e;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  param_1[0x26] = 0;
  param_1[0x38] = 0;
  param_1[0x42] = 0;
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  param_1[0x43] = uVar1;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0x44] = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined1 *)((int)param_1 + 0x121) = 0;
  *(undefined1 *)((int)param_1 + 0x122) = 0;
  *(undefined1 *)((int)param_1 + 0x123) = 0;
  *(undefined1 *)(param_1 + 0x49) = 0;
  *(undefined1 *)((int)param_1 + 0x125) = 0;
  *(undefined1 *)((int)param_1 + 0x126) = 0;
  *(undefined1 *)((int)param_1 + 0x127) = 0;
  param_1[0x4a] = 0;
  TheOneByteWake_SetField10(1);
  param_1[0x45] = 0;
  return;
}

