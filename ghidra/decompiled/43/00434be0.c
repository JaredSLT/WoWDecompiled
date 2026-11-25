
undefined4 __thiscall Lvm_NotifyColumnKeyCustomDraw(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_3;
  if (param_2 < -0x6b) {
    if (param_2 == -0x6c) {
      NotifyThis_InvokeCode15(*(undefined4 *)(param_3 + 0x10));
      return 1;
    }
    if (param_2 == -0x12d) {
      uVar2 = NotifyThis_InvokeOrKeep1(0x10,0);
      return uVar2;
    }
    if (param_2 == -0x9b) {
      if (*(short *)(param_3 + 0xc) == 0xd) {
        uVar2 = (**(code **)(*param_1 + 0x14))();
        return uVar2;
      }
      if (*(short *)(param_3 + 0xc) == 0x2e) {
        uVar2 = NotifyThis_InvokeOrKeep1(10,0);
        return uVar2;
      }
    }
  }
  else if (param_2 == -0x65) {
    if (((*(byte *)(param_3 + 0x1c) & 8) != 0) &&
       (((*(uint *)(param_3 + 0x18) ^ *(uint *)(param_3 + 0x14)) & 2) != 0)) {
      NotifyThis_InvokeCode2();
      return 1;
    }
  }
  else if (param_2 == -0xc) {
    if (*(int *)(param_3 + 0xc) == 1) {
      if (param_1[2] != 0) {
        (*(code *)PTR_FUN_008824e8)(*(undefined4 *)(param_1[2] + 4),0,0x20);
      }
      return 0x20;
    }
    if (*(int *)(param_3 + 0xc) == 0x10001) {
      Lvm_ReadItemLParam(&param_3,*(undefined4 *)(param_3 + 0x24));
      if ((char)(param_3 >> 0x18) != '\0') {
        *(uint *)(uVar1 + 0x30) =
             ((param_3 & 0xff) << 8 | param_3 >> 8 & 0xff) << 8 | param_3 >> 0x10 & 0xff;
      }
    }
  }
  uVar2 = OsGui_PairNotifyOrZero(param_2,uVar1);
  return uVar2;
}

