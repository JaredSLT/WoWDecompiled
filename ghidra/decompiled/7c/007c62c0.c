
void __thiscall Movement_C_ResetInfoAndStorePos(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0xa4) == 0) {
    uVar2 = Movement_C_AllocInfo70();
    *(undefined4 *)(param_1 + 0xa4) = uVar2;
  }
  *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x18) = 0;
  iVar1 = *(int *)(param_1 + 0xa4);
  *(undefined4 *)(iVar1 + 0x58) = *param_2;
  *(undefined4 *)(iVar1 + 0x5c) = param_2[1];
  *(undefined4 *)(iVar1 + 0x60) = param_2[2];
  return;
}

