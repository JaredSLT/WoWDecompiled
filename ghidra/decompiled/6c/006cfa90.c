
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __thiscall LightBand_AcosByteScale(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    return (float10)DAT_007ffd74;
  }
  local_c = 0;
  local_8 = 0;
  CRT_acos_WriteScaledOffset2(param_2,&local_c);
  iVar1 = TheTruncateItCalls();
  iVar2 = TheTruncateItCalls();
  return (float10)*(byte *)((iVar2 << ((byte)*(undefined4 *)(param_1 + 0x20) & 0x1f)) +
                            *(int *)(param_1 + 0x44) + iVar1) * (float10)_DAT_008026c8;
}

