
void __thiscall CGxDevice_DeleteTexObj(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_2 + 0x4c);
  piVar1 = (int *)(param_2 + 0x4c);
  if (iVar4 != 0) {
    uVar2 = *(uint *)(param_2 + 0x50);
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar3 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar4 + 4)));
    }
    else {
      piVar3 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar3 = iVar4;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_2 + 0x50);
    *piVar1 = 0;
    *(undefined4 *)(param_2 + 0x50) = 0;
  }
  *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
  iVar4 = CGxDevice_TexMipByteSize(param_2,0xffffffff,0xffffffff);
  *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) - iVar4;
  if (param_2 != 0) {
    iVar4 = *piVar1;
    if (iVar4 != 0) {
      uVar2 = *(uint *)(param_2 + 0x50);
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar3 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar4 + 4)));
      }
      else {
        piVar3 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar3 = iVar4;
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_2 + 0x50);
      *piVar1 = 0;
      *(undefined4 *)(param_2 + 0x50) = 0;
    }
    SMem3_FreeLockedAlways1(param_2,s_delete_0082e1f8,0xffffffff,0);
  }
  return;
}

