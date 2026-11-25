
/* re-device.md: introduced as the function */

undefined4 __thiscall Blp_InstallHeader(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  Blp_Free();
  *(int **)(param_1 + 0x498) = param_2;
  *(undefined4 *)(param_1 + 0x49c) = 0;
  piVar3 = (int *)(param_1 + 4);
  for (iVar2 = 0x125; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = *param_2;
    param_2 = param_2 + 1;
    piVar3 = piVar3 + 1;
  }
  if ((*(int *)(param_1 + 4) == 0x32504c42) && (*(int *)(param_1 + 8) == 1)) {
    iVar2 = Blp_HeaderByteAt0f();
    if (iVar2 != 0) {
      uVar1 = MipChain_CountLevels();
      *(undefined4 *)(param_1 + 0x4a0) = uVar1;
      return 1;
    }
    *(undefined4 *)(param_1 + 0x4a0) = 1;
    return 1;
  }
  return 0;
}

