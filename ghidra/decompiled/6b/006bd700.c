
void __thiscall NodeSpan_PushMinOrRelink18(int param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  if (((*(uint *)(param_1 + 0x10) & 1) != 0) || (*(uint *)(param_1 + 0x10) == 0)) {
    uVar3 = *(uint *)(param_1 + 0x1c);
    if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
      uVar3 = 0;
    }
    uVar4 = *(uint *)(param_1 + 0x1c);
    if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
      uVar4 = 0;
    }
    uVar1 = *(uint *)(param_1 + 0x1c);
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      uVar1 = 0;
    }
    for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
      if (*(uint *)(uVar1 + 8) < *(uint *)(uVar3 + 8)) {
        uVar3 = uVar1;
      }
      if (*(uint *)(uVar4 + 8) < *(uint *)(uVar1 + 8)) {
        uVar4 = uVar1;
      }
    }
    if ((uint)(*(int *)(uVar4 + 8) - *(int *)(uVar3 + 8)) < 0xb) {
      return;
    }
    ClearField4ThenPushNodeOnList_0c(uVar3);
  }
  uVar2 = ClearByte1C_RelinkNode18(param_2);
  *param_2 = uVar2;
  return;
}

