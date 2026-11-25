
void __thiscall GameObject_C_PlayAnimOrStore280(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = UnitVis_ModelLoadedAtDcOrD8();
  if (iVar1 == 0) {
    *(int *)(param_1 + 0x280) = param_2;
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x210) + 0x3c))(*(undefined4 *)(&DAT_0080b0e0 + param_2 * 4));
  *(undefined4 *)(param_1 + 0x280) = 0;
  return;
}

