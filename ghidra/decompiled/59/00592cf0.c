
void __thiscall GxBatch_PushVertexFlushOnSplit(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  
  param_1[0x2f] = *param_2;
  param_1[0x30] = param_2[1];
  iVar1 = param_2[2];
  param_1[0x76] = param_1[0x76] | 1;
  iVar5 = param_1[0x47];
  param_1[0x31] = iVar1;
  uVar6 = param_1[0x73] + 1;
  if ((uint)param_1[0x72] < uVar6) {
    iVar1 = param_1[0x75];
    if (iVar1 == 0) {
      iVar1 = Pow2_HighestBitUnder128ElseStoreC(uVar6);
    }
    uVar2 = CGxDevice_AlignCount(uVar6,iVar1);
    UshortBuf_SetCapacityCopy2(uVar2);
  }
  iVar1 = param_1[0x73];
  param_2._0_2_ = (undefined2)iVar5;
  param_1[0x73] = iVar1 + 1;
  *(undefined2 *)(param_1[0x74] + iVar1 * 2) = param_2._0_2_;
  uVar6 = param_1[0x47] + 1;
  if ((uint)param_1[0x46] < uVar6) {
    iVar1 = param_1[0x49];
    if (iVar1 == 0) {
      iVar1 = CMapObjGroup_VertArray_ClampCount(uVar6);
    }
    uVar2 = AlignUpModulo_BeforeCap32(uVar6,iVar1);
    C3Vector_SetCapacity(uVar2);
  }
  iVar1 = param_1[0x47];
  param_1[0x47] = iVar1 + 1;
  if (param_1[0x48] + iVar1 * 0xc == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)SegmentCount_Splat3(0);
  }
  *piVar3 = param_1[0x2f];
  piVar3[1] = param_1[0x30];
  piVar3[2] = param_1[0x31];
  param_2 = (int *)0x0;
  if (param_1[0x8f] != 0) {
    piVar3 = param_1 + 0x32;
    piVar7 = param_1 + 0x4b;
    do {
      uVar6 = *piVar7 + 1;
      if ((uint)piVar7[-1] < uVar6) {
        iVar1 = piVar7[2];
        if (iVar1 == 0) {
          iVar1 = Pow2_HighestBitUnder32ElseStoreC(uVar6);
        }
        uVar2 = AlignUpModulo_AfterCap32(uVar6,iVar1);
        C2Vector_SetCapacity(uVar2);
      }
      piVar4 = (int *)(piVar7[1] + *piVar7 * 8);
      *piVar7 = *piVar7 + 1;
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        *piVar4 = 0;
        piVar4[1] = 0;
      }
      *piVar4 = *piVar3;
      piVar4[1] = piVar3[1];
      param_2 = (int *)((int)param_2 + 1);
      piVar3 = piVar3 + 2;
      piVar7 = piVar7 + 4;
    } while (param_2 < (uint)param_1[0x8f]);
  }
  C3Vector_Grow(1,1);
  piVar3 = (int *)(param_1[0x6c] + param_1[0x6b] * 0xc);
  param_1[0x6b] = param_1[0x6b] + 1;
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar3[2] = 0;
  }
  *piVar3 = param_1[0x42];
  piVar3[1] = param_1[0x43];
  piVar3[2] = param_1[0x44];
  NTempest_CImVector_Grow(1,1);
  piVar3 = (int *)(param_1[0x70] + param_1[0x6f] * 4);
  param_1[0x6f] = param_1[0x6f] + 1;
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    *piVar3 = 0;
  }
  *piVar3 = param_1[0x45];
  iVar1 = param_1[0x2b];
  iVar5 = GxBatch_DivideCountMinusBias(iVar1,param_1[0x73]);
  iVar1 = GxBatch_DivideCountMinusBias(iVar1,0x20000);
  if (iVar5 == iVar1) {
    iVar1 = param_1[0x76];
    (**(code **)(*param_1 + 0x80))();
    (**(code **)(*param_1 + 0x7c))(param_1[0x2b]);
    param_1[0x76] = iVar1;
  }
  return;
}

