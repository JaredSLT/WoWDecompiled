
undefined4 __thiscall GxOwner_Raise15cAlignedThenRelease(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((*(uint *)(param_1 + 0x15c) < param_2) &&
     (uVar1 = *(uint *)(param_1 + 0x160), *(uint *)(param_1 + 0x15c) < uVar1)) {
    uVar2 = param_2 + 0xf & 0xfffffff0;
    *(uint *)(param_1 + 0x15c) = uVar2;
    if (uVar1 < uVar2) {
      *(uint *)(param_1 + 0x15c) = uVar1;
    }
    GxOwner_ReleaseFields140Through14c();
  }
  return *(undefined4 *)(param_1 + 0x15c);
}

