
undefined4 * __thiscall M2Model_TransformEventPos(int param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x30) + 0x130);
  uVar1 = *(uint *)(iVar3 + 0x114);
  uVar2 = 0;
  if (uVar1 != 0) {
    piVar4 = *(int **)(iVar3 + 0x118);
    do {
      if (*piVar4 == param_3) {
        M2Model_PropagateBoneMatrix();
        iVar3 = *(int *)(param_1 + 0x2c) + 0xdc;
        TransformOfAPoint((uint)*(ushort *)(piVar4 + 2) * 0x40 + *(int *)(param_1 + 0x94));
        TransformOfAPoint(iVar3);
        return param_2;
      }
      uVar2 = uVar2 + 1;
      piVar4 = piVar4 + 0xb;
    } while (uVar2 < uVar1);
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  return param_2;
}

