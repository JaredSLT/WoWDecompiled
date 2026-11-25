
void __thiscall CMissile_LinkAt80AfterUnlink(int param_1,int *param_2)

{
  int *piVar1;
  
  CMissile_UnlinkAt80();
  *(int **)(param_1 + 0x80) = param_2;
  piVar1 = (int *)(param_1 + 0x84);
  *piVar1 = *param_2;
  *param_2 = param_1;
  if (*piVar1 != 0) {
    *(int **)(*piVar1 + 0x80) = piVar1;
  }
  return;
}

