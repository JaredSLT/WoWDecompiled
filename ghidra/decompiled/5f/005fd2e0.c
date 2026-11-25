
bool __thiscall Unit_C_BloodRowOrMask1f(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int local_8;
  
  if ((((*(int *)(*(int *)(param_1 + 0x110) + 0x228) != 0) ||
       ((*(uint *)(param_1 + 0xd58) & 0x10400) == 0x10400)) &&
      ((*(byte *)(param_1 + 0xd58) & 0x60) != 0)) && (*(int *)(param_1 + 0xdc) == 0)) {
    local_8 = param_1;
    iVar1 = Unit_StoreBloodRowDword8(&local_8);
    if (iVar1 != 0) {
      if ((param_2 & 0x10) != 0) {
        *param_3 = local_8;
      }
      return true;
    }
  }
  return (param_2 & 0xffffffe0) == 0;
}

