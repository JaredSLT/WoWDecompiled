
undefined4 __thiscall SMem3_CheckHeaderOrCrash(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  BOOL BVar2;
  int iVar3;
  
  BVar2 = IsBadReadPtr(param_2,8);
  if ((BVar2 == 0) && (uVar1 = *param_2, (uVar1 & 1) != 0)) {
    if ((param_2[1] & 0x1f) < 0x19) {
      iVar3 = PtrIn16MbAndAligned(param_2);
      if (iVar3 == 0) goto LAB_00646229;
    }
    else if (((uint)(1 << (sbyte)(param_2[1] & 0x1f)) < ((uVar1 & 0xfe) << 0x17 | uVar1 >> 8)) ||
            ((*(uint *)(param_1 + 4) & (uint)param_2) != 0)) goto LAB_00646229;
    return 1;
  }
LAB_00646229:
  SMem3_CrashDialogAndExit(param_4);
  return 0;
}

