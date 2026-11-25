
undefined4 __fastcall Unit_C_AllowUnlessFlag2000000(int param_1)

{
  undefined8 uVar1;
  
  if ((*(uint *)(*(int *)(param_1 + 0x110) + 0xa0) >> 0x19 & 1) != 0) {
    uVar1 = TheActivePlayerGetter();
    if ((*(int *)(*(int *)(param_1 + 0x110) + 0x20) != (int)uVar1) ||
       (*(int *)(*(int *)(param_1 + 0x110) + 0x24) != (int)((ulonglong)uVar1 >> 0x20))) {
      return 0;
    }
  }
  return 1;
}

