
void __thiscall CrashReport_WriteGuardedTraceDump(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  LONG LVar1;
  uint uVar2;
  undefined1 *local_10;
  undefined1 *local_c;
  undefined4 local_8;
  
  local_c = &stack0xfffffffc;
  local_10 = &stack0xffffffe4;
  LVar1 = InterlockedIncrement((LONG *)&DAT_00c5a430);
  if (LVar1 == 1) {
    if (((param_1 == 0) || (uVar2 = param_1, (param_1 & 1) != 0)) &&
       (uVar2 = param_1 | 0x6a0000, param_4 != 0)) {
      uVar2 = param_1 | 0x7b0000;
    }
    if ((uVar2 & 0x800000) != 0) {
      uVar2 = uVar2 | 0x400000;
    }
    if (param_4 == 0) {
      local_8 = 0x66bdcc;
      uVar2 = uVar2 & 0xffeeffff;
      param_3 = param_3 + 1;
    }
    else {
      local_8 = *(undefined4 *)(param_4 + 0xb8);
      local_c = *(undefined1 **)(param_4 + 0xb4);
      local_10 = *(undefined1 **)(param_4 + 0xc4);
      param_3 = 0;
    }
    CrashReport_WriteRepeatedChar(0x2d,1);
    if (((uVar2 & 0x10000) != 0) && (param_4 != 0)) {
      CrashReport_WriteX86Registers(param_4);
    }
    if ((uVar2 & 0x80000) != 0) {
      CrashReport_ManualStackTrace(param_2,local_8,local_c,param_3);
    }
    if ((uVar2 & 0x420000) != 0) {
      CrashReport_DbghelpStackTrace(param_2,local_8,local_c,local_10,param_3);
    }
    if ((uVar2 & 0x300000) != 0) {
      CrashReport_WriteMemoryDump(param_2,local_8,local_10);
    }
    CrashReport_WriteRepeatedChar(0x2d,1);
    CrashReport_Case2ThenOneDash();
  }
  InterlockedDecrement((LONG *)&DAT_00c5a430);
  return;
}

