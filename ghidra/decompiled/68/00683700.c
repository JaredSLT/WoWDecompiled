
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall M2Cull_Off20_HorizonOrList_c7cae8(int param_1)

{
  int *piVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  
  uVar2 = *(uint *)(param_1 + 0x20);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  do {
    while( true ) {
      do {
        uVar9 = uVar2;
        if (((uVar9 & 1) != 0) || (uVar9 == 0)) {
          return;
        }
        uVar2 = *(uint *)(*(int *)(param_1 + 0x18) + uVar9 + 4);
        if (*(int *)(uVar9 + 0x164) != DAT_00c7b2c8) {
          *(int *)(uVar9 + 0x164) = DAT_00c7b2c8;
          *(undefined4 *)(uVar9 + 0x94) = 1;
        }
      } while ((*(int *)(uVar9 + 0x94) == 0) ||
              ((*(int *)(uVar9 + 0x88) == 0 && (*(int *)(uVar9 + 0x174) == 0))));
      *(float *)(uVar9 + 0x78) =
           (_DAT_00c7bcb0 * *(float *)(uVar9 + 0x5c) +
            _DAT_00c7bcb8 * *(float *)(uVar9 + 100) + _DAT_00c7bcb4 * *(float *)(uVar9 + 0x60) +
           _DAT_00c7bcbc) - *(float *)(uVar9 + 0x68);
      iVar6 = SixPlane_DotBelowNegW_ReturnEq0(*(undefined4 *)(uVar9 + 0x68));
      if (iVar6 == 0) break;
LAB_0068386c:
      if (*(int *)(uVar9 + 0x88) != 0) {
        if (((*(uint *)(uVar9 + 0x90) & 0x200) != 0) ||
           (fVar3 = *(float *)(uVar9 + 0x5c) - DAT_00c7cf20,
           fVar4 = *(float *)(uVar9 + 0x60) - DAT_00c7cf24,
           fVar5 = *(float *)(uVar9 + 100) - DAT_00c7cf28,
           fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5 < _DAT_0081017c)) {
          M2Model_LinkOrUnlinkAt44(1);
        }
        else {
          M2Model_LinkOrUnlinkAt44(0);
        }
      }
    }
    *(uint *)(uVar9 + 0x94) = *(uint *)(uVar9 + 0x94) & 0xfffffffe;
    uVar7 = HorizonFan_TestSpan(*(undefined4 *)(uVar9 + 0x68));
    if (1 < uVar7) goto LAB_0068386c;
    iVar6 = *(int *)(uVar9 + 0x16c);
    piVar1 = (int *)(uVar9 + 0x16c);
    if (iVar6 != 0) {
      uVar7 = *(uint *)(uVar9 + 0x170);
      if (((uVar7 & 1) == 0) && (uVar7 != 0)) {
        piVar8 = (int *)((int)piVar1 + (uVar7 - *(int *)(iVar6 + 4)));
      }
      else {
        piVar8 = (int *)(uVar7 & 0xfffffffe);
      }
      *piVar8 = iVar6;
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar9 + 0x170);
      *piVar1 = 0;
      *(undefined4 *)(uVar9 + 0x170) = 0;
    }
    piVar1 = (int *)(DAT_00c7cae4 + uVar9);
    if (*piVar1 != 0) {
      piVar8 = (int *)RelLinkNext_Off16c(0xffffffff);
      *piVar8 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    *piVar1 = (int)DAT_00c7cae8;
    piVar1[1] = DAT_00c7cae8[1];
    DAT_00c7cae8[1] = uVar9;
    DAT_00c7b600 = DAT_00c7b600 + 1;
    DAT_00c7cae8 = piVar1;
  } while( true );
}

