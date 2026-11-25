
undefined4 __thiscall FT_Mem_ReallocOrFree(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*param_3 == 0) {
    uVar1 = FT_Mem_AllocZero(param_3);
    return uVar1;
  }
  if (param_2 < 1) {
    FT_Mem_FreeAndClear();
    return 0;
  }
  iVar2 = (**(code **)(param_1 + 0xc))(param_2,*param_3);
  if (iVar2 == 0) {
    return 0x40;
  }
  *param_3 = iVar2;
  return 0;
}

