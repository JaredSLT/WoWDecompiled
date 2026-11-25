
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __fastcall Code_0102030d(int param_1,uint *param_2)

{
  int in_EAX;
  uint uVar1;
  
  *param_2 = *param_2 + in_EAX;
  uVar1 = param_1 + _DAT_0d0d0203;
  *param_2 = *param_2 | uVar1;
  if (0xfa < *(byte *)(uVar1 + 0x47)) {
    return false;
  }
  if ((*(int *)(uVar1 + 0x30) != *(int *)(uVar1 + 0x2c)) && (*(int *)(uVar1 + 0x30) != 0)) {
    return false;
  }
  return (*(byte *)(*(int *)(uVar1 + 0xc) + -4 + *(int *)(uVar1 + 0x2c) * 4) & 0x3f) == 0x1b;
}

