
void __thiscall M2Model_LinkOrUnlinkAt44(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 0x44);
  if (param_2 == 0) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *(undefined4 *)(param_1 + 0x48);
      if (*(int *)(param_1 + 0x48) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x44) = *(undefined4 *)(param_1 + 0x44);
      }
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
  }
  else if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)(*(int *)(param_1 + 0x2c) + 0x20);
    *(int **)(param_1 + 0x44) = piVar3;
    piVar1 = (int *)(param_1 + 0x48);
    *piVar1 = *piVar3;
    *piVar3 = param_1;
    if (*piVar1 != 0) {
      *(int **)(*piVar1 + 0x44) = piVar1;
      return;
    }
  }
  return;
}

