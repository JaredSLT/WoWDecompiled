
void __fastcall WorldFrame_Copy65b8Vec3(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_00b4b2bc + 0x65b8);
  *param_1 = *(undefined4 *)(iVar1 + 8);
  param_1[1] = *(undefined4 *)(iVar1 + 0xc);
  param_1[2] = *(undefined4 *)(iVar1 + 0x10);
  return;
}

