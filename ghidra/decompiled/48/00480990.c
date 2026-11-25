
void __thiscall M2Model_ReleaseChainOrError57(int param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = param_2[2];
  puVar1 = (uint *)(param_2 + 1);
  if (((uVar6 & 1) != 0) || (uVar6 == 0)) {
    uVar6 = 0;
  }
  for (; ((uVar6 & 1) == 0 && (uVar6 != 0)); uVar6 = *(uint *)(uVar6 + 4)) {
    if (*(int *)(uVar6 + 8) != 0) {
      M2Model_Release();
      *(undefined4 *)(uVar6 + 8) = 0;
    }
  }
  if ((param_2 != (int *)0x0) &&
     ((param_2 != (int *)(param_1 + 0x32c) && (*param_2 == *(int *)(param_1 + 0x32c))))) {
    if ((uint *)*puVar1 != puVar1) {
      iVar2 = *(int *)(param_1 + 0x330);
      uVar3 = *(undefined4 *)(iVar2 + 4);
      *(int *)(iVar2 + 4) = param_2[2];
      *(uint *)(param_1 + 0x330) = *puVar1;
      uVar6 = param_2[2];
      iVar5 = *param_2;
      if (((uVar6 & 1) == 0) && (uVar6 != 0)) {
        if (iVar5 < 0) {
          iVar5 = (int)puVar1 - *(int *)(*puVar1 + 4);
        }
        piVar4 = (int *)(uVar6 + iVar5);
      }
      else {
        piVar4 = (int *)(uVar6 & 0xfffffffe);
      }
      *piVar4 = iVar2;
      *(undefined4 *)(*puVar1 + 4) = uVar3;
      *puVar1 = (uint)puVar1;
      param_2[2] = (uint)puVar1 | 1;
    }
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

