
void CWFrustum_Acquire(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  
  if (((DAT_00c7cd98 & 1) != 0) || (uVar3 = DAT_00c7cd98, DAT_00c7cd98 == 0)) {
    uVar3 = SMem3_AllocThenZeroIfFlag8(0xfc,s___AVCWFrustum___00868690,0xfffffffe,8);
    if (uVar3 == 0) {
      uVar3 = 0;
    }
    else {
      iVar5 = 6;
      do {
        Movement_StoreUnitZVec4();
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      iVar5 = 8;
      do {
        SegmentCount_Splat3(0);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      SegmentCount_Splat3(0);
      SegmentCount_Splat3(0);
      SegmentCount_Splat3(0);
      *(undefined4 *)(uVar3 + 0xf4) = 0;
      *(undefined4 *)(uVar3 + 0xf8) = 0;
    }
    CWFrustum_SpliceListNode(uVar3,2,0);
  }
  iVar5 = *(int *)(uVar3 + 0xf4);
  piVar1 = (int *)(uVar3 + 0xf4);
  if (iVar5 != 0) {
    uVar2 = *(uint *)(uVar3 + 0xf8);
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar5 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar5;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar3 + 0xf8);
    *piVar1 = 0;
    *(undefined4 *)(uVar3 + 0xf8) = 0;
  }
  return;
}

