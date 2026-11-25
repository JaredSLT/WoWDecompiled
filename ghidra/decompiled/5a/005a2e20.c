
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall GfxObj_ScaleConstantsAndCallC4(int param_1)

{
  undefined4 in_stack_00000010;
  
  ScaleSwizzledBytesToFloat4(DAT_0080a1f8);
  _DAT_00c0f4a8 = DAT_00c0f498;
  _DAT_00c0f4ac = DAT_00c0f49c;
  _DAT_00c0f4b4 = DAT_00c0f4a4;
  _DAT_00c0f4b0 = DAT_00c0f4a0;
  ScaleSwizzledBytesToFloat4(DAT_0080a1f8);
  ScaleSwizzledBytesToFloat4(DAT_0080a1f8);
  _DAT_00c0f4d8 = in_stack_00000010;
  (**(code **)(**(int **)(param_1 + 0x38a8) + 0xc4))(*(int **)(param_1 + 0x38a8),&DAT_00c0f498);
  return;
}

