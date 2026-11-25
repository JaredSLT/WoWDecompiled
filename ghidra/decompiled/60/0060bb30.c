
void __thiscall Unit_C_DispatchTableUnlessFlag200000(int *param_1,int param_2)

{
  int iVar1;
  
  if ((*(int *)(&DAT_00c4d95c + param_2 * 4) != 0) &&
     ((*(uint *)(param_1[0x46] + 0x40) & 0x200000) == 0)) {
    iVar1 = (**(code **)(*param_1 + 0xa4))();
    if (iVar1 != 3) {
      Unit_C_PlayTableAnimIfNotCurrent(**(undefined4 **)(&DAT_00c4d95c + param_2 * 4));
    }
  }
  return;
}

