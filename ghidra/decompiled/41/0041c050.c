
int * __thiscall StringPtr_assign(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != param_2) {
    if (iVar1 != 0) {
      SMem3_FreeLockedAlways1(iVar1,s__________Storm_h_stpl_h_00832b00,0x8c2,0);
    }
    iVar1 = SStr_Dup(param_2,s__________Storm_h_stpl_h_00832b00,0x8c3);
    *param_1 = iVar1;
  }
  return param_1;
}

