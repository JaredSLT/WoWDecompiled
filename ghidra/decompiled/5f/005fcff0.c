
bool __thiscall Unit_C_StoreDeathAnimIfDead(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = Unit_C_IsDeadForAnim();
  if (iVar1 == 0) {
    return (param_2 & 0xfffffffe) == 0;
  }
  uVar2 = Unit_C_CurrentAnimIdOrMinus1();
  iVar1 = Unit_C_IsDeathAnim(uVar2);
  if ((iVar1 == 0) && ((param_2 & 1) != 0)) {
    *param_3 = (-(uint)((*(uint *)(param_1 + 0x9e8) & 0x200000) != 0) & 0x7e) + 6;
  }
  return true;
}

