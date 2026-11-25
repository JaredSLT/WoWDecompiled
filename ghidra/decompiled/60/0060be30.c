
void __thiscall Unit_C_IfPlayerForwardEd430(int param_1,undefined4 param_2)

{
  if ((*(uint *)(*(int *)(param_1 + 8) + 8) >> 4 & 1) != 0) {
    ActivePlayer_SendPacked101UnlessBusy(param_2);
  }
  return;
}

