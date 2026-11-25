
bool __thiscall Unit_C_StoreSheathAnimBOrC(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = Unit_C_Return1IfNotCastOrRangedAnim();
  if (iVar1 == 0) {
    return (param_2 & 0xffffff80) == 0;
  }
  if (((*(uint *)(param_1 + 0xd58) & 0x70) != 0) && ((param_2 & 0x40) != 0)) {
    if (((*(byte *)(param_1 + 0x9e8) & 0x10) == 0) && ((*(uint *)(param_1 + 0xd58) & 0x800) == 0)) {
      *param_3 = 0xc;
      return true;
    }
    *param_3 = 0xb;
  }
  return true;
}

