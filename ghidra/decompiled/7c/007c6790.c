
float10 __thiscall Movement_WrapObjectYawClearTransportSpline(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  float10 fVar7;
  
  Movement_C_MatrixAtObject(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
  fVar7 = (float10)Movement_C_GetObjectFacing(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
  TaxiArc_WrapYawAndMeasure(param_2,(float)fVar7);
  iVar2 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0x3c);
  iVar4 = *(int *)(param_1 + 0x38);
  piVar1 = (int *)(param_1 + 8);
  if (iVar2 != 0) {
    uVar5 = *(uint *)(param_1 + 0xc);
    if (((uVar5 & 1) == 0) && (uVar5 != 0)) {
      piVar6 = (int *)((int)piVar1 + (uVar5 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar6 = (int *)(uVar5 & 0xfffffffe);
    }
    *piVar6 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0xc);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (iVar4 != 0 || iVar3 != 0) {
    RetPop16_6(**(undefined4 **)(param_1 + 0x30),(*(undefined4 **)(param_1 + 0x30))[1],iVar4,iVar3
                );
  }
  GameObject_Transport_ClearSplineBit();
  return (float10)(float)fVar7;
}

