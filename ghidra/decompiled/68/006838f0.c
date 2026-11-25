
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Stamp164_RelinkCae8_IfSpanLe1(int *param_1)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  
  uVar10 = param_1[2];
  if (((uVar10 & 1) != 0) || (uVar10 == 0)) {
    uVar10 = 0;
  }
  do {
    while( true ) {
      if (((uVar10 & 1) != 0) || (uVar10 == 0)) {
        return;
      }
      iVar2 = *(int *)(uVar10 + 4);
      if (*(char *)(iVar2 + 0xc) < '\0') break;
LAB_00683a94:
      uVar10 = *(uint *)(*param_1 + uVar10 + 4);
    }
    if (*(int *)(iVar2 + 0x164) != DAT_00c7b2c8) {
      *(int *)(iVar2 + 0x164) = DAT_00c7b2c8;
      *(undefined4 *)(iVar2 + 0x94) = 1;
    }
    if ((*(int *)(iVar2 + 0x94) == 0) ||
       ((*(int *)(iVar2 + 0x88) == 0 && (*(int *)(iVar2 + 0x174) == 0)))) goto LAB_00683a94;
    *(float *)(iVar2 + 0x78) =
         (_DAT_00c7bcb0 * *(float *)(iVar2 + 0x5c) +
          _DAT_00c7bcb8 * *(float *)(iVar2 + 100) + _DAT_00c7bcb4 * *(float *)(iVar2 + 0x60) +
         _DAT_00c7bcbc) - *(float *)(iVar2 + 0x68);
    iVar6 = SixPlane_DotBelowNegW_ReturnEq0(*(undefined4 *)(iVar2 + 0x68));
    if (iVar6 != 0) {
LAB_00683a33:
      if (*(int *)(iVar2 + 0x88) != 0) {
        if (((*(uint *)(iVar2 + 0x90) & 0x200) != 0) ||
           (fVar3 = *(float *)(iVar2 + 0x5c) - DAT_00c7cf20,
           fVar4 = *(float *)(iVar2 + 0x60) - DAT_00c7cf24,
           fVar5 = *(float *)(iVar2 + 100) - DAT_00c7cf28,
           fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5 < _DAT_0081017c)) {
          uVar9 = 1;
        }
        else {
          uVar9 = 0;
        }
        M2Model_LinkOrUnlinkAt44(uVar9);
      }
      goto LAB_00683a94;
    }
    *(uint *)(iVar2 + 0x94) = *(uint *)(iVar2 + 0x94) & 0xfffffffe;
    uVar7 = HorizonFan_TestSpan(*(undefined4 *)(iVar2 + 0x68));
    if (1 < uVar7) goto LAB_00683a33;
    piVar1 = (int *)(DAT_00c7cae4 + iVar2);
    if (*(int *)(DAT_00c7cae4 + iVar2) != 0) {
      piVar8 = (int *)RelLinkNext_Off16c(0xffffffff);
      *piVar8 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    *piVar1 = (int)DAT_00c7cae8;
    piVar1[1] = DAT_00c7cae8[1];
    DAT_00c7cae8[1] = iVar2;
    DAT_00c7b600 = DAT_00c7b600 + 1;
    uVar10 = *(uint *)(*param_1 + uVar10 + 4);
    DAT_00c7cae8 = piVar1;
  } while( true );
}

