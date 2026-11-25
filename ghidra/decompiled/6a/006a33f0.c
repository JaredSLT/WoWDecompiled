
void __fastcall Dec1c8Store30fWhenBelowOne(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c8) + -1;
  *(int *)(param_1 + 0x1c8) = iVar1;
  if (iVar1 < 1) {
    *(undefined4 *)(param_1 + 0x1cc) = 0x41f00000;
  }
  return;
}

