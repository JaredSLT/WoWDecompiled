
void __thiscall DllHead130_RelinkByFlag(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 0x414);
  if (param_2 == 0) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *(undefined4 *)(param_1 + 0x418);
    }
    if (*(int *)(param_1 + 0x418) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x418) + 0x414) = *(undefined4 *)(param_1 + 0x414);
    }
    *(undefined4 *)(param_1 + 0x414) = 0;
    *(undefined4 *)(param_1 + 0x418) = 0;
  }
  else if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)(*(int *)(param_1 + 0x2c) + 0x130);
    *(int **)(param_1 + 0x414) = piVar3;
    piVar1 = (int *)(param_1 + 0x418);
    *piVar1 = *piVar3;
    *piVar3 = param_1;
    if (*piVar1 != 0) {
      *(int **)(*piVar1 + 0x414) = piVar1;
    }
  }
  *(int *)(param_1 + 0x410) = param_2;
  *(undefined4 *)(param_1 + 0x420) = param_3;
  *(undefined4 *)(param_1 + 0x41c) = param_4;
  return;
}

