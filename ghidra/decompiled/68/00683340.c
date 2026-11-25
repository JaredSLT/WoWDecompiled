
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall M2Cull_Off68_HorizonOrList_c7cb0c(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  
  uVar2 = *(uint *)(param_1 + 0x68);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  while ((uVar9 = uVar2, (uVar9 & 1) == 0 && (uVar9 != 0))) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x60) + uVar9 + 4);
    if (*(int *)(uVar9 + 0x94) != 0) {
      *(float *)(uVar9 + 0x78) =
           (_DAT_00c7bcb0 * *(float *)(uVar9 + 0x5c) +
            _DAT_00c7bcb8 * *(float *)(uVar9 + 100) + _DAT_00c7bcb4 * *(float *)(uVar9 + 0x60) +
           _DAT_00c7bcbc) - *(float *)(uVar9 + 0x68);
      iVar7 = SixPlane_DotBelowNegW_ReturnEq0(*(undefined4 *)(uVar9 + 0x68));
      if ((iVar7 == 0) && (iVar7 = HorizonFan_TestSpan(*(undefined4 *)(uVar9 + 0x68)), iVar7 == 0)) {
        piVar1 = (int *)(uVar9 + 0xfc);
        *(uint *)(uVar9 + 0x94) = *(uint *)(uVar9 + 0x94) & 0xfffffffe;
        iVar7 = *piVar1;
        if (iVar7 != 0) {
          uVar3 = *(uint *)(uVar9 + 0x100);
          if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
            piVar8 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar7 + 4)));
          }
          else {
            piVar8 = (int *)(uVar3 & 0xfffffffe);
          }
          *piVar8 = iVar7;
          *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar9 + 0x100);
          *piVar1 = 0;
          *(undefined4 *)(uVar9 + 0x100) = 0;
        }
        piVar1 = (int *)(DAT_00c7cb08 + uVar9);
        if (*piVar1 != 0) {
          piVar8 = (int *)RelLinkNext_OffFc(0xffffffff);
          *piVar8 = *piVar1;
          *(int *)(*piVar1 + 4) = piVar1[1];
          *piVar1 = 0;
          piVar1[1] = 0;
        }
        *piVar1 = (int)DAT_00c7cb0c;
        piVar1[1] = DAT_00c7cb0c[1];
        DAT_00c7cb0c[1] = uVar9;
        DAT_00c7cb0c = piVar1;
      }
      else if (*(int *)(uVar9 + 0x88) != 0) {
        fVar4 = *(float *)(uVar9 + 0x5c) - DAT_00c7cf20;
        fVar5 = *(float *)(uVar9 + 0x60) - DAT_00c7cf24;
        fVar6 = *(float *)(uVar9 + 100) - DAT_00c7cf28;
        if (fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6 < _DAT_00810178) {
          M2Model_LinkOrUnlinkAt44(1);
        }
        else {
          M2Model_LinkOrUnlinkAt44(0);
        }
      }
    }
  }
  return;
}

